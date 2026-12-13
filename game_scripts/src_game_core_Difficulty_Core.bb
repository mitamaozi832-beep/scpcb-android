Type Difficulty
	Field Name$
	Field Description$
	Field AggressiveNPCs%
	Field SaveType%
	Field OtherFactors% ; ~ "Voyager's edition": legacy difficulty tier (0..3); drives save bytes, the custom-slot cycler and menu readouts - gameplay now reads \Mods instead
	Field R%, G%, B%
	Field InventorySlots%
	Field Customizable%
	Field Mods.GameModifiers ; ~ "Voyager's edition": named gameplay modifiers (replaces the magic OtherFactors int)
End Type

Global DifficultyDMGMult#
Global difficulties.Difficulty[5]

Global SelectedDifficulty.Difficulty

; ~ Difficulties ID Constants
;[Block]
Const DIFFICULTY_SAFE% = 0
Const DIFFICULTY_EUCLID% = 1
Const DIFFICULTY_KETER% = 2
Const DIFFICULTY_APOLLYON% = 3
Const DIFFICULTY_ESOTERIC% = 4
;[End Block]

; ~ Save Types ID Constants
;[Block]
Const DIFFICULTY_SAVE_TYPE_SAVE_ANYWHERE% = 0
Const DIFFICULTY_SAVE_TYPE_SAVE_ON_SCREENS% = 1
Const DIFFICULTY_SAVE_TYPE_SAVE_ON_QUIT% = 2
Const DIFFICULTY_SAVE_TYPE_NO_SAVES% = 3
;[End Block]

; ~ Other Factors ID Constants
;[Block]
Const DIFFICULTY_FACTOR_EASY% = 0
Const DIFFICULTY_FACTOR_NORMAL% = 1
Const DIFFICULTY_FACTOR_HARD% = 2
Const DIFFICULTY_FACTOR_EXTREME% = 3
;[End Block]

; ~ "Voyager's edition": Difficulty save marker for the optional GameModifiers record.
; ~ "MODS" in ASCII reversed (little-endian write order: 'S','D','O','M').
;[Block]
Const DIFFICULTY_MODS_MAGIC% = $4D4F4453
;[End Block]

; ~ "Voyager's edition": The old single `OtherFactors` int secretly drove ~50 unrelated mechanics
; ~ (turn speeds, deafness, spawn odds, sanity drains, etc.). This type splits it into named,
; ~ individually tweakable modifiers. The presets prefill every field with the exact values
; ~ their tier produced before the refactor (see ApplyGameModifiersTier for parity formulas),
; ~ so the existing presets behave byte-identically; the custom (Esoteric) slot exposes them.
Type GameModifiers
	; ~ Damage & NPC speed
	Field DamageMult# ; ~ DifficultyDMGMult derivation (Loading_Core): 1.0 / 1.15 / 1.3 / 1.45 per tier
	Field NPCSpeedMult# ; ~ NPCSpeedChange (NPCs_Core) speed multiplier: 1.0 / 1.1 / 1.2 / 1.3 per tier
	; ~ SCP AI
	Field TurnSpeed049# ; ~ SCP-049 turn rate constant: 15.0 - (1.5 * Tier)
	Field TurnSpeedMod# ; ~ Generic SCP turn rate constant (173/106/939/457/etc.): 10.0 - Tier
	Field DeafDuration# ; ~ Deafness length in seconds: 45.0 + (15.0 * Tier)
	Field ReloadFactor# ; ~ 106 lvl/457 burn reload cycles divisor: Tier + 1.0
	Field InsomniaBase# ; ~ 966 insomnia timer floor in ticks: 3150.0 + (1050.0 * Tier)
	Field InsomniaRate# ; ~ 966 insomnia growth per second: 6.0 + Tier
	Field InsomniaRate714# ; ~ Insomnia growth reduction while on coarse SCP-714: 2.5 + Tier
	; ~ Sanity drains (per second, before SCP-714/night-vision scaling)
	Field SanityDrain012Close# ; ~ Watching SCP-012 up close: 1.0 + (0.2 * Tier)
	Field SanityDrain012Far# ; ~ Watching SCP-012 from afar: 0.7 + (0.14 * Tier)
	Field SanityDrain012Door# ; ~ Inside the SCP-012 door area: 0.5 + (0.1 * Tier)
	Field SanityDrain895Close# ; ~ SCP-895 within 6m of the coffin's camera: 1.2 + (0.24 * Tier)
	Field SanityDrain895Far# ; ~ SCP-895, farther: 0.4 + (0.08 * Tier)
	Field SanityDrain895Far2# ; ~ SCP-895, beyond 600.0 sanity clamp: 0.3 + (0.06 * Tier)
	Field SanityDrainCoffinCam# ; ~ Watching 106's coffin on a security monitor: 1.0 + (0.2 * Tier)
	; ~ Blinking
	Field BlinkFreqMin# ; ~ Lowest random blink frequency: 770 / 630 / 490 / 350 per tier
	Field BlinkFreqMax# ; ~ Highest random blink frequency: 910 / 770 / 630 / 490 per tier
	; ~ 914 refinement odds (Rand denominators; higher = rarer special outcomes)
	Field FineKey0Odds% ; ~ Refining a Level 0 card: mastercard chance Rand(N); 0 = always the plain upgrade. 7 - Tier (Easy: 0)
	Field FineKey1Odds% ; ~ Refining a Level 1 card. 6 - Tier (Easy: 0)
	Field FineKey2Odds% ; ~ Refining a Level 2 card. 5 - Tier (Easy: 0)
	Field FineKey5Odds% ; ~ Refining an Omni card. 5 - Tier (Easy: 0)
	Field Key4UpgradeOdds% ; ~ Level 3 upgrading to Level 4: 16 + (8 * Tier)
	Field Key5UpgradeOdds% ; ~ Level 4 upgrading to Level 5: 8 + (4 * Tier)
	Field Key6OmniOdds% ; ~ Level 6 refining into an Omni card: 10 + (5 * Tier)
	Field Key6SpawnOdds% ; ~ Mastercard (very fine) yielding a Level 6 card: 32 + (8 * Tier)
	Field OmniRefineOdds% ; ~ Omni card (fine/very fine) yielding a Level 6 card: 6 + (3 * Tier)
	Field Fine860Odds% ; ~ Refining SCP-860 into "Fine SCP-860": 6 + (3 * Tier)
	; ~ World & progression
	Field NavUltiRoomFactor% ; ~ S-NAV Ultimate room-count multiplier: 1 + Tier
	Field BatteryChance% ; ~ Battery skip denominators: 10 + (4 * Tier)
	Field AchvOmniSteps% ; ~ Progress steps per Omni-key achievement count: 4 + Tier
	Field DoorDecayPeriod% ; ~ Door decay check period: 8 - (2 * (Tier > Normal))
	; ~ \"Voyager's edition\": New custom-only knobs (Step 3). No tier formula = presets keep default 1.0; Esoteric is user-controlled.
	Field StaminaDrainRate# ; ~ Multiplier for all stamina drain (sprint, crouch, gas mask, etc.): 1.0 = default
	Field SCP106SpawnTimer# ; ~ Multiplier for SCP-106 spawn timer: 1.0 = default, higher = slower spawns
	Field SCP049SpawnTimer# ; ~ Multiplier for SCP-049 spawn timer: 1.0 = default, higher = slower spawns
	Field SCP966SpawnTimer# ; ~ Multiplier for SCP-966 spawn timer: 1.0 = default, higher = slower spawns
	Field FlashlightBatteryDrain# ; ~ Multiplier for flashlight/NVG battery drain: 1.0 = default, higher = faster drain
End Type

Function InitGameModifiers%(m.GameModifiers)
	m\DamageMult = 1.0
	m\NPCSpeedMult = 1.0
	m\TurnSpeed049 = 15.0
	m\TurnSpeedMod = 10.0
	m\DeafDuration = 45.0
	m\ReloadFactor = 1.0
	m\InsomniaBase = 3150.0
	m\InsomniaRate = 6.0
	m\InsomniaRate714 = 2.5
	m\SanityDrain012Close = 1.0
	m\SanityDrain012Far = 0.7
	m\SanityDrain012Door = 0.5
	m\SanityDrain895Close = 1.2
	m\SanityDrain895Far = 0.4
	m\SanityDrain895Far2 = 0.3
	m\SanityDrainCoffinCam = 1.0
	m\BlinkFreqMin = 770.0
	m\BlinkFreqMax = 910.0
	m\FineKey0Odds = 0
	m\FineKey1Odds = 0
	m\FineKey2Odds = 0
	m\FineKey5Odds = 0
	m\Key4UpgradeOdds = 16
	m\Key5UpgradeOdds = 8
	m\Key6OmniOdds = 10
	m\Key6SpawnOdds = 32
	m\OmniRefineOdds = 6
	m\Fine860Odds = 6
	m\NavUltiRoomFactor = 1
	m\BatteryChance = 10
	m\AchvOmniSteps = 4
	m\DoorDecayPeriod = 8
	; ~ Step 3: new custom-only knobs default to 1.0 (no tier scaling; presets unchanged, Esoteric tweakable)
	m\StaminaDrainRate = 1.0
	m\SCP106SpawnTimer = 1.0
	m\SCP049SpawnTimer = 1.0
	m\SCP966SpawnTimer = 1.0
	m\FlashlightBatteryDrain = 1.0
End Function

; ~ "Voyager's edition": Prefills d\Mods with the values tier % produced before the GameModifiers
; ~ refactor. Every formula below mirrors the old inline expressions call-site by call site,
; ~ so presets keep byte-identical behavior. Called whenever the custom slot's tier cycles.
Function ApplyGameModifiersTier%(d.Difficulty, Tier%)
	Local m.GameModifiers = d\Mods
	
	; ~ Base = Difficulty Factor Easy values (the old "no case matched" / "Case EASY" behavior)
	InitGameModifiers(m)
	
	; ~ Tier-parametric formulas - identical arithmetic to the pre-refactor inline expressions
	m\TurnSpeed049 = 15.0 - (1.5 * Tier)
	m\TurnSpeedMod = 10.0 - Tier
	m\DeafDuration = 45.0 + (15.0 * Tier)
	m\ReloadFactor = Tier + 1.0
	m\InsomniaBase = 3150.0 + (1050.0 * Tier)
	m\InsomniaRate = 6.0 + Tier
	m\InsomniaRate714 = 2.5 + Tier
	m\SanityDrain012Close = 1.0 + (0.2 * Tier)
	m\SanityDrain012Far = 0.7 + (0.14 * Tier)
	m\SanityDrain012Door = 0.5 + (0.1 * Tier)
	m\SanityDrain895Close = 1.2 + (0.24 * Tier)
	m\SanityDrain895Far = 0.4 + (0.08 * Tier)
	m\SanityDrain895Far2 = 0.3 + (0.06 * Tier)
	m\SanityDrainCoffinCam = 1.0 + (0.2 * Tier)
	m\Key4UpgradeOdds = 16 + (8 * Tier)
	m\Key5UpgradeOdds = 8 + (4 * Tier)
	m\Key6OmniOdds = 10 + (5 * Tier)
	m\Key6SpawnOdds = 32 + (8 * Tier)
	m\OmniRefineOdds = 6 + (3 * Tier)
	m\Fine860Odds = 6 + (3 * Tier)
	m\NavUltiRoomFactor = 1 + Tier
	m\BatteryChance = 10 + (4 * Tier)
	m\AchvOmniSteps = 4 + Tier
	m\DoorDecayPeriod = 8 - (2 * (Tier > DIFFICULTY_FACTOR_NORMAL))
	
	If Tier > DIFFICULTY_FACTOR_NORMAL
		;[Block]
		; ~ Fine-keycard mastercard chances only exist from Normal upwards; each was a
		; ~ case ladder of one-narrower Rands (6/5/4 for key0, 5/4/3, 4/3/2, ...).
		; ~ 0 in these fields = always the plain upgrade (the old Easy branches).
		m\FineKey0Odds = 6 - (Tier - 1)
		m\FineKey1Odds = 5 - (Tier - 1)
		m\FineKey2Odds = 4 - (Tier - 1)
		m\FineKey5Odds = 4 - (Tier - 1)
		;[End Block]
	EndIf
	
	Select Tier
		Case DIFFICULTY_FACTOR_NORMAL
			;[Block]
			m\DamageMult = 1.15
			m\NPCSpeedMult = 1.1
			m\BlinkFreqMin = 630.0
			m\BlinkFreqMax = 770.0
			;[End Block]
		Case DIFFICULTY_FACTOR_HARD
			;[Block]
			m\DamageMult = 1.3
			m\NPCSpeedMult = 1.2
			m\BlinkFreqMin = 490.0
			m\BlinkFreqMax = 630.0
			;[End Block]
		Case DIFFICULTY_FACTOR_EXTREME
			;[Block]
			m\DamageMult = 1.45
			m\NPCSpeedMult = 1.3
			m\BlinkFreqMin = 350.0
			m\BlinkFreqMax = 490.0
			;[End Block]
	End Select
End Function

; ~ "Voyager's edition": GameModifiers save/load helpers (used by Save_Core for the custom slot).
; ~ The record is self-describing: Save_Core writes DIFFICULTY_MODS_MAGIC first; parsers
; ~ that see anything else rewind 4 bytes and treat the GameModifiers as absent
; ~ (pre-modification saves), falling back to the legacy tier.
Function WriteGameModifiersToSave%(f%, m.GameModifiers)
	WriteInt(f, DIFFICULTY_MODS_MAGIC)
	WriteFloat(f, m\DamageMult)
	WriteFloat(f, m\NPCSpeedMult)
	WriteFloat(f, m\TurnSpeed049)
	WriteFloat(f, m\TurnSpeedMod)
	WriteFloat(f, m\DeafDuration)
	WriteFloat(f, m\ReloadFactor)
	WriteFloat(f, m\InsomniaBase)
	WriteFloat(f, m\InsomniaRate)
	WriteFloat(f, m\InsomniaRate714)
	WriteFloat(f, m\SanityDrain012Close)
	WriteFloat(f, m\SanityDrain012Far)
	WriteFloat(f, m\SanityDrain012Door)
	WriteFloat(f, m\SanityDrain895Close)
	WriteFloat(f, m\SanityDrain895Far)
	WriteFloat(f, m\SanityDrain895Far2)
	WriteFloat(f, m\SanityDrainCoffinCam)
	WriteFloat(f, m\BlinkFreqMin)
	WriteFloat(f, m\BlinkFreqMax)
	WriteInt(f, m\FineKey0Odds)
	WriteInt(f, m\FineKey1Odds)
	WriteInt(f, m\FineKey2Odds)
	WriteInt(f, m\FineKey5Odds)
	WriteInt(f, m\Key4UpgradeOdds)
	WriteInt(f, m\Key5UpgradeOdds)
	WriteInt(f, m\Key6OmniOdds)
	WriteInt(f, m\Key6SpawnOdds)
	WriteInt(f, m\OmniRefineOdds)
	WriteInt(f, m\Fine860Odds)
	WriteInt(f, m\NavUltiRoomFactor)
	WriteInt(f, m\BatteryChance)
	WriteInt(f, m\AchvOmniSteps)
	WriteInt(f, m\DoorDecayPeriod)
	; ~ Step 3: new custom-only knobs
	WriteFloat(f, m\StaminaDrainRate)
	WriteFloat(f, m\SCP106SpawnTimer)
	WriteFloat(f, m\SCP049SpawnTimer)
	WriteFloat(f, m\SCP966SpawnTimer)
	WriteFloat(f, m\FlashlightBatteryDrain)
End Function

Function LoadGameModifiersFromSave%(f%, m.GameModifiers)
	Local Pos% = FilePos(f)
	Local Peek% = ReadInt(f)
	
	If Peek <> DIFFICULTY_MODS_MAGIC
		SeekFile(f, Pos) ; ~ Legacy save without a GameModifiers record - put the stream back
		Return(False)
	EndIf
	
	m\DamageMult = ReadFloat(f)
	m\NPCSpeedMult = ReadFloat(f)
	m\TurnSpeed049 = ReadFloat(f)
	m\TurnSpeedMod = ReadFloat(f)
	m\DeafDuration = ReadFloat(f)
	m\ReloadFactor = ReadFloat(f)
	m\InsomniaBase = ReadFloat(f)
	m\InsomniaRate = ReadFloat(f)
	m\InsomniaRate714 = ReadFloat(f)
	m\SanityDrain012Close = ReadFloat(f)
	m\SanityDrain012Far = ReadFloat(f)
	m\SanityDrain012Door = ReadFloat(f)
	m\SanityDrain895Close = ReadFloat(f)
	m\SanityDrain895Far = ReadFloat(f)
	m\SanityDrain895Far2 = ReadFloat(f)
	m\SanityDrainCoffinCam = ReadFloat(f)
	m\BlinkFreqMin = ReadFloat(f)
	m\BlinkFreqMax = ReadFloat(f)
	m\FineKey0Odds = ReadInt(f)
	m\FineKey1Odds = ReadInt(f)
	m\FineKey2Odds = ReadInt(f)
	m\FineKey5Odds = ReadInt(f)
	m\Key4UpgradeOdds = ReadInt(f)
	m\Key5UpgradeOdds = ReadInt(f)
	m\Key6OmniOdds = ReadInt(f)
	m\Key6SpawnOdds = ReadInt(f)
	m\OmniRefineOdds = ReadInt(f)
	m\Fine860Odds = ReadInt(f)
	m\NavUltiRoomFactor = ReadInt(f)
	m\BatteryChance = ReadInt(f)
	m\AchvOmniSteps = ReadInt(f)
	m\DoorDecayPeriod = ReadInt(f)
	; ~ Step 3: new custom-only knobs
	m\StaminaDrainRate = ReadFloat(f)
	m\SCP106SpawnTimer = ReadFloat(f)
	m\SCP049SpawnTimer = ReadFloat(f)
	m\SCP966SpawnTimer = ReadFloat(f)
	m\FlashlightBatteryDrain = ReadFloat(f)
	Return(True)
End Function

Function CreateDifficulty.Difficulty(Name$, Description$, AggressiveNPCs%, InventorySlots%, SaveType%, OtherFactors%, R%, G%, B%, Customizable% = False)
	Local difficulty.Difficulty
	
	difficulty.Difficulty = New Difficulty
	difficulty\Name = Name
	difficulty\Description = Description
	difficulty\AggressiveNPCs = AggressiveNPCs
	difficulty\InventorySlots = InventorySlots
	difficulty\SaveType = SaveType
	difficulty\OtherFactors = OtherFactors
	difficulty\R = R
	difficulty\G = G
	difficulty\B = B
	difficulty\Customizable = Customizable
	difficulty\Mods = New GameModifiers
	InitGameModifiers(difficulty\Mods)
	ApplyGameModifiersTier(difficulty, OtherFactors)
	
	Return(difficulty)
End Function

; ~ Configure difficulties
;[Block]
difficulties[DIFFICULTY_SAFE] = CreateDifficulty(GetLocalString("menu", "new.safe"), GetLocalString("msg", "diff.safe"), False, 10, DIFFICULTY_SAVE_TYPE_SAVE_ANYWHERE, DIFFICULTY_FACTOR_EASY, 120, 150, 50)
difficulties[DIFFICULTY_EUCLID] = CreateDifficulty(GetLocalString("menu", "new.euclid"), GetLocalString("msg", "diff.euclid"), False, 8, DIFFICULTY_SAVE_TYPE_SAVE_ON_SCREENS, DIFFICULTY_FACTOR_NORMAL, 200, 200, 50)
difficulties[DIFFICULTY_KETER] = CreateDifficulty(GetLocalString("menu", "new.keter"), GetLocalString("msg", "diff.keter"), True, 6, DIFFICULTY_SAVE_TYPE_SAVE_ON_QUIT, DIFFICULTY_FACTOR_HARD, 200, 50, 50)
difficulties[DIFFICULTY_APOLLYON] = CreateDifficulty(GetLocalString("menu", "new.apollyon"), GetLocalString("msg", "diff.apollyon"), True, 2, DIFFICULTY_SAVE_TYPE_NO_SAVES, DIFFICULTY_FACTOR_EXTREME, 150, 150, 150)
difficulties[DIFFICULTY_ESOTERIC] = CreateDifficulty(GetLocalString("menu", "new.esoteric"), "", False, 10, DIFFICULTY_SAVE_TYPE_SAVE_ANYWHERE, DIFFICULTY_FACTOR_EASY, 200, 50, 200, True)
;[End Block]

SelectedDifficulty = difficulties[(Not opt\DebugMode)] ; ~ NOTICE: Const DIFFICULTY_SAFE% = 0 and Const DIFFICULTY_EUCLID% = 1
