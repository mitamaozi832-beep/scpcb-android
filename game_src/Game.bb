; ~ The main file of the game
;----------------------------------------------------------------------------------------------------------------------------------------------------
; ~ SCP: Containment Breach - Ultimate Edition Reborn - Voyager's Mod v0.1.0
;----------------------------------------------------------------------------------------------------------------------------------------------------
; ~ This is a modification of the game "SCP - Containment Breach"
; ~ The mod is developed by the "Ultimate Edition Team" (https://www.moddb.com/company/ultimate-edition-team)
; ~ It is released under the CC-BY-SA 3.0 license as it is a derivative work based on SCP - Containment Breach and the SCP Foundation
;----------------------------------------------------------------------------------------------------------------------------------------------------
; ~ Contact us: https://discord.gg/KnGVpTRN6a
;----------------------------------------------------------------------------------------------------------------------------------------------------

If RunningOnWine()
	RuntimeError("This game can not be run using wine emulation!")
EndIf

Function FindProjectRootFrom$(Directory$)
	Local LastSeparator%

	For Depth% = 0 To 16
		If Len(Directory) > 3 And Right(Directory, 1) = "\" Then Directory = Left(Directory, Len(Directory) - 1)
		If FileType(Directory + "\assets\data\local.ini") = 1 Then Return(Directory)

		LastSeparator = 0
		For i% = 1 To Len(Directory)
			If Mid(Directory, i, 1) = "\" Then LastSeparator = i
		Next
		If LastSeparator <= 3 Then Return("")
		Directory = Left(Directory, LastSeparator - 1)
	Next

	Return("")
End Function

Function FindProjectRoot$()
	Local AppDir$ = SystemProperty("appdir")
	Local AppFile$ = SystemProperty("appfile")

	If Len(AppFile) > 0 And Len(AppDir) >= Len(AppFile)
		If Lower(Right(AppDir, Len(AppFile))) = Lower(AppFile) Then AppDir = Left(AppDir, Len(AppDir) - Len(AppFile))
	EndIf

	Local ProjectRoot$ = FindProjectRootFrom(CurrentDir())
	If ProjectRoot <> "" Then Return(ProjectRoot)
	Return(FindProjectRootFrom(AppDir))
End Function

Function RuntimeDLLExists%(DLLName$)
	If FileSize(ProjectRoot + "\" + DLLName) > 0 Then Return(True)
	If FileSize(ProjectRoot + "\third_party\runtime\" + DLLName) > 0 Then Return(True)
	Return(False)
End Function

Global ProjectRoot$ = FindProjectRoot()
If ProjectRoot = "" Then RuntimeError("Could not locate the game root. Expected assets\data\local.ini beside the project or package.")
ChangeDir(ProjectRoot)

Local InitErrorStr$ = ""

Global ErrorMessageInitialized% = False

If Not RuntimeDLLExists("BlitzToolbox.dll") Then InitErrorStr += "BlitzToolbox.dll" + Chr(13) + Chr(10)
If Not RuntimeDLLExists("d3dx11_43.dll") Then InitErrorStr += "d3dx11_43.dll" + Chr(13) + Chr(10)
If Not RuntimeDLLExists("IniController.dll") Then InitErrorStr += "IniController.dll" + Chr(13) + Chr(10)
If Not RuntimeDLLExists("FreeImage.dll") Then InitErrorStr += "FreeImage.dll" + Chr(13) + Chr(10)
If Not RuntimeDLLExists("RapidBson.dll") Then InitErrorStr += "RapidBson.dll" + Chr(13) + Chr(10)
; If Not RuntimeDLLExists("uemp.dll") Then InitErrorStr += "uemp.dll" + Chr(13) + Chr(10) -- Removed
If Not RuntimeDLLExists("DiscordRPC.dll") Then InitErrorStr += "DiscordRPC.dll" + Chr(13) + Chr(10)

If Len(InitErrorStr) > 0 Then RuntimeError("The following DLLs were not found in the game root or third_party\runtime:" + Chr(13) + Chr(10) + Chr(13) + Chr(10) + InitErrorStr + "." + Chr(13) + Chr(10) + "Game root: " + ProjectRoot)

Const VersionNumber$ = "0.1.0"

EngineSetting("Graphics::DXLevel", 110)
EngineSetting("Graphics::SplashScreen", "False")
InitErrorMsgs(14, True)

Function UpdateErrorMessages%()
	Local DXVersion$ = GetEngineSetting("Graphics::DXLevel")
	Local DXVersionLen% = Len(DXVersion)
	
	SetErrorMsg(0, Format(GetLocalString("error", "title"), VersionNumber))
	SetErrorMsg(1, GetLocalString("error", "shot")) 
	SetErrorMsg(2, "---------------------------------------------------")
	SetErrorMsg(3, "Date and time: " + CurrentDate() + ", " + CurrentTime())
	SetErrorMsg(4, "OS: " + SystemProperty("os") + " " + (32 + (GetEnv("ProgramFiles(X86)") <> 0) * 32) + " Bit (Build: " + SystemProperty("osbuild") + ")")
	SetErrorMsg(5, "CPU: " + Trim(SystemProperty("cpuname")) + " (Arch: " + SystemProperty("cpuarch") + ", " + GetEnv("NUMBER_OF_PROCESSORS") + " Threads)")
	SetErrorMsg(6, "Engine build: " + SystemProperty("blitzbuild") + " (" + SystemProperty("blitzversion") + "). DirectX Version: " + Left(DXVersion, DXVersionLen - 1) + "." + Mid(DXVersion, DXVersionLen, 1))
	
	ErrorMessageInitialized = True
End Function

Global AppDataPath$ = GetEnv("AppData")

; ~ "Voyager's mod": dev builds (source tree launches) keep writable user data inside dev\user-data;
; ~ release builds use %AppData%\scpcb-uer-ve instead of creating a dev\ folder beside the EXE
Global IsDevBuild% = (FileType(ProjectRoot + "\Game.bb") = 1)
Global UserPathBase$ = ""
Global BuildTag$ = ""

If IsDevBuild
	BuildTag = " Dev"
	UserPathBase = "dev\user-data\"
	If FileType("dev\") <> 2 Then CreateDir("dev")
	If FileType("dev\user-data\") <> 2 Then CreateDir("dev\user-data")
	If FileType("dev\user-data\Data\") <> 2 Then CreateDir("dev\user-data\Data")
	If FileType("dev\user-data\saves\") <> 2 Then CreateDir("dev\user-data\saves")
	If FileType("dev\user-data\screenshots\") <> 2 Then CreateDir("dev\user-data\screenshots")
	If FileType("dev\user-data\localization\") <> 2 Then CreateDir("dev\user-data\localization")
Else
	UserPathBase = AppDataPath + "\scpcb-uer-ve\"
	If FileType(UserPathBase) <> 2 Then CreateDir(UserPathBase)
	If FileType(UserPathBase + "Data\") <> 2 Then CreateDir(UserPathBase + "Data")
	If FileType(UserPathBase + "saves\") <> 2 Then CreateDir(UserPathBase + "saves")
	If FileType(UserPathBase + "screenshots\") <> 2 Then CreateDir(UserPathBase + "screenshots")
	If FileType(UserPathBase + "localization\") <> 2 Then CreateDir(UserPathBase + "localization")
EndIf

Include "src\game\core\KeyBinds_Core.bb"
Include "src\game\core\INI_Core.bb"
Include "src\game\core\Strict_Functions_Core.bb"

LoadOptionsINI()

Const LanguageFile$ = "assets\data\local.ini"
Const SubtitlesFile$ = "assets\data\subtitles.jsonc"
Const AchievementsFile$ = "assets\data\achievements.jsonc"
Const LoadingScreensFile$ = "assets\data\loading_screens.jsonc"
Const SCP294File$ = "assets\data\SCP-294.jsonc"
Const FontsFile$ = "assets\data\fonts.ini"
Const SCP1499ChunksFile$ = "assets\data\1499chunks.jsonc"

IniWriteBuffer(LanguageFile)
IniWriteBuffer(FontsFile)

Include "src\game\core\Launcher_Core.bb"

If __DEBUG__
	DebugLog("Engine Version: " + __VERSION__)
	DebugLog("Engine Build: " + __BUILD__)
	DebugLog("DirectX Level: " + GetEngineSetting("Graphics::DXLevel"))
	DebugLog("OS Name: " + SystemProperty("os"))
	DebugLog("OS Build: " + SystemProperty("osbuild"))
	DebugLog("CPU: " + SystemProperty("cpuname"))
	DebugLog("Arch: " + SystemProperty("cpuarch"))
	DebugLog("Game HWND Handle: " + SystemProperty("apphwnd"))
	DebugLog("Game HINSTANCE Handle: " + SystemProperty("apphinstance"))
	DebugLog("DirectX Context Handle: " + SystemProperty("direct3d"))
	DebugLog("DirectX Device Handle: " + SystemProperty("direct3ddevice"))
	DebugLog("DirectInput Handle: " + SystemProperty("directinput8"))
EndIf

Include "src\game\core\Main_Core.bb"

Include "src\game\core\RPC_Core.bb" ; ~ "Voyager's edition": Discord Rich Presen0uded after Main_Core - it reads CurrentZone/MainMenuOpen etc.)
