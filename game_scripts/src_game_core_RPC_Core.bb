; ~ Discord Rich Presence - "Voyager's edition" feature
;----------------------------------------------------------------------------------------------------------------------------------------------------
; ~ Wraps the src\declarations\DiscordRPC.decls userlib (DiscordRPC.dll over the game's discord-rpc.dll).
; ~ Minimal presence: game / current zone / difficulty / session timer. Nothing spoiler-y is posted.
; ~ The Application ID defaults to "1566099553806188754" and can be changed in
; ~ options.ini ([Discord] section, "Application ID"; set it empty to force Rich Presence off).
; ~ When it is empty (or when the toggle is off), Rich Presence stays completely off.
; ~ NOTE: this file is included AFTER Main_Core.bb (see Game.bb).
; ~ Blitz tokenizes the whole program before running it, and Main_Core's "Repeat...Forever"
; ~ main loop is where execution parks - so the entry point here is ONLY the
; ~ UpdateDiscordRPC() heartbeat call that Main_Core makes from inside its main loop
; ~ (a definition coming after the loop is fine; forward calls resolve at runtime,
; ~ exactly like UpdateMainMenu()/UpdateGame() already do).
;----------------------------------------------------------------------------------------------------------------------------------------------------

Global RPCRunning% ; ~ The shim has an active Discord session (D_Initialize succeeded)
Global RPCAppID$ ; ~ Application ID from options.ini
Global RPCNextUpdate% ; ~ Next presence refresh (millisec timestamp)
Global RPCSessionStart% ; ~ UNIX epoch seconds when the current game session started
Global RPCWasInGame% ; ~ Previous frame's "is playing" state (used to detect transitions)
Global RPCBootStrapped% ; ~ RPCAppID has been loaded once already
Global RPCDiffKey$ ; ~ Small-image key for the current difficulty

; ~ Called once via UpdateDiscordRPC()'s lazy bootstrap (top-level statements placed after
; ~ Main_Core's main loop would never run - the loop never terminates)
Function InitDiscordRPC%()
	RPCRunning = False
	RPCAppID = opt\DiscordAppID ; ~ Single source of truth; defaults to the baked-in ID in INI_Core, overridable in options.ini
	RPCNextUpdate = 0
	RPCSessionStart = 0
	RPCWasInGame = False
	RPCDiffKey = ""

	If opt\DiscordRPC And RPCAppID <> ""
		RPCRunning = D_Initialize(RPCAppID)
	EndIf
End Function

Function GetRPCDifficultyKey$()
	Local Name$ = SelectedDifficulty\Name
	RPCDiffKey = ""
	
	If Name = "" ; ~ The custom (Esoteric) difficulty has an empty name
		RPCDiffKey = "custom"
		Name = GetLocalString("menu", "new.esoteric")
	Else
		; ~ Same comparison pattern as Main_Core uses for the HUD check
		If Name = difficulties[DIFFICULTY_SAFE]\Name
			RPCDiffKey = "safe"
		ElseIf Name = difficulties[DIFFICULTY_EUCLID]\Name
			RPCDiffKey = "euclid"
		ElseIf Name = difficulties[DIFFICULTY_KETER]\Name
			RPCDiffKey = "keter"
		ElseIf Name = difficulties[DIFFICULTY_APOLLYON]\Name
			RPCDiffKey = "apollyon"
		Else
			RPCDiffKey = "custom"
		EndIf
	EndIf
	
	Return(Name)
End Function

Function GetRPCZoneLabel$()
	If PlayerRoom = Null Then Return(GetLocalString("rpc", "facility"))
	
	Select PlayerRoom\RoomTemplate\RoomID
		Case r_dimension_106
			;[Block]
			Return(GetLocalString("rpc", "pocket"))
			;[End Block]
		Case r_dimension_1499
			;[Block]
			Return(GetLocalString("rpc", "dimension1499"))
			;[End Block]
	End Select
	
	If IsInsideForest Then Return(GetLocalString("rpc", "forest"))
	If IsPlayerOutsideFacility() Then Return(GetLocalString("rpc", "outside"))
	
	Select CurrentZone
		Case 0
			;[Block]
			Return(GetLocalString("rpc", "lcz"))
			;[End Block]
		Case 1
			;[Block]
			Return(GetLocalString("rpc", "hcz"))
			;[End Block]
		Case 2
			;[Block]
			Return(GetLocalString("rpc", "ez"))
			;[End Block]
	End Select
	
	Return(GetLocalString("rpc", "facility"))
End Function

Function UpdateDiscordRPC%()
	CatchErrors("UpdateDiscordRPC()")
	
	; ~ Once-per-session bootstrap (the RPC include lives after Main_Core and top-level code
	; ~ after the main loop never runs, so initialization happens from this heartbeat)
	If RPCBootStrapped = False
		RPCBootStrapped = True
		InitDiscordRPC()
	EndIf
	
	; ~ Runtime toggle handling (the options menu can change opt\DiscordRPC at any time)
	If (Not opt\DiscordRPC) Lor RPCAppID = ""
		If RPCRunning
			D_ClearPresence()
			D_Shutdown()
			RPCRunning = False
		EndIf
		Return
	ElseIf Not RPCRunning
		; ~ Lazy (re-)initialize; throttle the attempt so a broken setup costs nothing
		If MilliSecs() < RPCNextUpdate Then Return
		RPCRunning = D_Initialize(RPCAppID)
		If Not RPCRunning
			RPCNextUpdate = MilliSecs() + 2000
			Return
		EndIf
	EndIf
	
	; ~ Incoming events are cheap; run every frame
	D_RunCallbacks()
	
	; ~ Presence content is rebuilt at most twice a second
	If MilliSecs() < RPCNextUpdate Then Return
	RPCNextUpdate = MilliSecs() + 2000
	
	Local InGame% = ((Not MainMenuOpen) And PlayerRoom <> Null)
	
	If InGame And (Not RPCWasInGame) Then RPCSessionStart = D_GetEpoch()
	If (Not InGame) And RPCWasInGame Then RPCSessionStart = 0
	RPCWasInGame = InGame
	
	D_ResetPresence()
	
	Local GameTitle$ = "SCP - Containment Breach"
	
	If InGame
		Local DifficultyName$ = GetRPCDifficultyKey()
		D_SetDetails(Format(GetLocalString("rpc", "inzone"), GetRPCZoneLabel()))
		D_SetState(DifficultyName)
		D_SetLargeImage("main", GameTitle)
		D_SetSmallImage(RPCDiffKey, DifficultyName)
		D_SetStartTimestamp(RPCSessionStart)
		D_SetEndTimestamp(0)
	Else
		D_SetDetails(GetLocalString("rpc", "menu"))
		D_SetLargeImage("main", GameTitle)
		D_SetSmallImage("", "")
		D_UnsetStartTimestamp()
		D_UnsetEndTimestamp()
	EndIf
	
	D_Update()
End Function
