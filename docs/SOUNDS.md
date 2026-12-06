# Sounds: how the game links each sound

How a car, boat, gun or menu ends up playing a sound file, read from the PC game's own code and data. Names and paths only; no sound data is copied.

## The chain

1. **Types.** The sound system uses its own object model (`om`). Ten sound types each get a type object at start-up (`CreateCarSoundMetaType` and the rest, kept in `gCarSoundMetaType`...): GlobalVehicleSound, CarSound, BoatSound, PlaneSound, CollisionSound, FeHudSound, StatePropSound, FirearmSound, SoundBank, SoundDialogueText. The audio engine adds audio::Mix, audio::Clip, audio::Sequence, audio::SeqEvent, audio::LayerTemplate and audio::ListenerEffectWin32.
2. **Attributes.** `RegisterSoundMetaAttribs` (0x004A8B30, the PC game's biggest function) registers every setting of the ten sound types: its name, where it sits in the class, its type, and for numbers the allowed range and default. `RegisterLayerTemplateMetaAttribs` (0x006F0680) does the same for audio::LayerTemplate. These are in `reports/names.json` (`members`), so code that reads them can use the real names.
3. **Data.** `art/sound/scripts/*.p3d` hold the entities (a CarSound for each car, with its values) and the sequences they name: `albatross_engine_loaded` plays `vehicle\cars_loaded\loaded_19` with pitch and volume following the engine. `portal/tools/sound_links.py` lists them all into `reports/sound_links_pc.json`.
4. **Clips.** Each clip path is a file under `art/sound/rsd`.

Across the 418 sound scripts there are 785 sequences playing 1,691 different clips.

## Settings of each sound type

**GlobalVehicleSound:** `mLfoOneDepthScale` (+0x28), `mLfoOneDepthRand` (+0x2C), `mLfoOneLengthScale` (+0x30), `mLfoOneLengthRand` (+0x34), `mLfoOnePauseScale` (+0x38), `mLfoOnePauseRand` (+0x3C), `mLfoOneRepeatScale` (+0x40), `mLfoOneRepeatRand` (+0x44), `mLfoOneType` (+0x48), `mLfoOneTarget` (+0x4C), `mLfoTwoDepthScale` (+0x50), `mLfoTwoDepthRand` (+0x54), `mLfoTwoLengthScale` (+0x58), `mLfoTwoLengthRand` (+0x5C), `mLfoTwoPauseScale` (+0x60), `mLfoTwoPauseRand` (+0x64), `mLfoTwoRepeatScale` (+0x68), `mLfoTwoRepeatRand` (+0x6C), `mLfoTwoType` (+0x70), `mLfoTwoTarget` (+0x74), `mMaxVolChange` (+0x78), `mMaxPitchChange` (+0x7C), `mOverrideDamageFactor` (+0x80), `mTimeOffThrottleBeforeRev` (+0x84)

**CarSound:** `mLoadedTrack` (+0x28), `mUnloadedTrack` (+0x34), `mRevTrack` (+0x40), `mForwardMaxSpeed` (+0x4C), `mPressGasForwardLoadedEngineVolumeMin` (+0x50), `mPressGasForwardLoadedEngineVolumeMax` (+0x54), `mForwardUnloadedLoadedEnginePitchMin` (+0x58), `mForwardUnloadedLoadedEnginePitchMax` (+0x5C), `mForwardClutchSpeed0` (+0x60), `mForwardClutchSpeed1` (+0x64), `mForwardClutchSpeed2` (+0x68), `mForwardClutchSpeed3` (+0x6C), `mForwardClutchSpeed4` (+0x70), `mReverseMaxSpeed` (+0x74), `mReverseLoadedEngineVolume` (+0x78), `mReverseUnloadedEngineVolume` (+0x7C), `mReverseUnloadedLoadedEngineMaxPitch` (+0x80), `mMinRollSpeed` (+0x84), `mMidRollSpeed` (+0x88), `mMaxRollSpeed` (+0x8C), `mEndRollVolume` (+0x90), `mMinRollPitch` (+0x94), `mMaxRollPitch` (+0x98), `mMaxSkidLateralSpeed` (+0x9C), `mBeginUnloadedFadeOut` (+0xA0), `mEndUnloadedFadeOut` (+0xA4), `mPitchGraph1` (+0xA8), `mVolGraph1` (+0x128)

**BoatSound:** `mEngineSoundName` (+0x28), `mForwardPitchMin` (+0x34), `mForwardPitchMax` (+0x38), `mReversePitchMin` (+0x3C), `mReversePitchMax` (+0x40), `mMaxForwardKmH` (+0x44), `mMaxReverseKmH` (+0x48), `mThrottleV0` (+0x4C), `mOscillationFreq` (+0x50), `mOscillationAmp` (+0x54)

**PlaneSound:** `mEngineSoundName` (+0x28), `mForwardPitchMin` (+0x34), `mForwardPitchMax` (+0x38), `mMaxForwardKmH` (+0x3C), `mSplutterSpeedMin` (+0x40), `mSplutterSpeedMax` (+0x44)

**CollisionSound:** `mMaterialNames` (+0x28), `mEntries` (+0x38)

**FeHudSound:** `mMenuName` (+0x28), `mHudName` (+0x34)

**StatePropSound:** `mStateSequence` (+0x28), `mImpactSequence` (+0x34), `mScrapeSequence` (+0x40)

**FirearmSound:** `mStateSequence` (+0x28), `mImpactSequence` (+0x34), `mScrapeSequence` (+0x40), `mRepeatDelayMs` (+0x4C), `mIsAutomatic` (+0x50), `mIsOwnerDependent` (+0x51)

**SoundBank:** `mElements` (+0x28)

**SoundDialogueText:** `mText` (+0x28), `mDelay` (+0x38), `mDuration` (+0x3C)

**audio::LayerTemplate:** `mBussName` (+0x30), `mLayerName` (+0x3C), `mVolume` (+0x48), `mPitch` (+0x4C), `mTimeSignature` (+0x54), `mStartBeat` (+0x5C), `mTempo` (+0x60), `mMinMaxDistance` (+0x64)

## What each car plays

Loaded engine, revving engine and horn, from `art/sound/scripts/cars/<car>.p3d` (clip file names; folders are in the JSON).

| Car | Engine (loaded) | Engine (revs) | Horn |
|---|---|---|---|
| albatross | loaded_19 | 83m_rev | sportscar_car_horn |
| ambassador | loaded_16 | - | car_horn_antique_02 |
| ambulance | bandit_loaded_01 | - | - |
| antique_racer | loaded_02 | capri_rev_01 | sportscar_car_horn |
| armored_car | bus_01_loaded | truck_01_rev | brinkstruck_horn_lp |
| bacinari | loaded_03 | - | ferrari_horn_01 |
| bandit_st | bandit_loaded_01 | - | - |
| bodog_stampede | loaded_15 | - | car_horn_pn |
| bulldozer | loaded_07 | - | - |
| bus | bus_01_loaded | c, truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| bus_v2 | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| bus_v3 | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| bus_v4 | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| caballo | bandit_loaded_01 | - | - |
| cabriolet | loaded_20 | - | sportscar_car_horn |
| columbian_mojave | loaded_15 | - | - |
| columbian_shag_van | loaded_01 | - | - |
| container_truck | truck_01_loaded | truck_01_rev, truck_01_gear | truck_horn_01 |
| corfu | loaded_20 | - | sportscar_car_horn |
| cubevan | loaded_01 | - | - |
| dea_van | bandit_loaded_01 | bandit_rev_01 | - |
| delivery_truck | truck_01_loaded | truck_01_rev | car_horn_p |
| delivery_van | truck_01_loaded | truck_01_rev | car_horn_p |
| diaz_caballo | bandit_loaded_01 | - | - |
| diaz_lightning | loaded_04 | - | car_horn_lp_01 |
| diaz_shag_van | loaded_01 | - | - |
| dump_truck | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| epsilon | bandit_loaded_01 | - | - |
| exotic_bandit_st | bandit_loaded_01 | - | - |
| exotic_macaro | bandit_loaded_01 | - | - |
| exotic_monterey_shark | bandit_loaded_01 | - | car_horn_lp_01 |
| exotic_puma | bandit_loaded_01 | - | - |
| fellini | loaded_08 | - | ferrari_horn_01 |
| flatbed | truck_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| fuel_truck | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| garbage_truck | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| gaspar_gs_wohlabend | loaded_17 | - | car_horn_r |
| gaspar_santa_monica | loaded_17 | - | - |
| gaspar_shag_van | loaded_01 | - | - |
| gpv_offroad | loaded_20 | - | sportscar_car_horn |
| gs_wohlabend | loaded_17 | - | car_horn_r |
| hippy_van | loaded_20 | capri_rev_01 | sportscar_car_horn |
| hippy_van_pothead | loaded_20 | capri_rev_01 | sportscar_car_horn |
| island_dump_truck1 | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| island_flatbed | truck_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| island_flatbed_design | - | - | - |
| island_fuel_truck | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| island_gpv_offroad | loaded_20 | - | sportscar_car_horn |
| island_hippy_van_pothead | loaded_20 | capri_rev_01 | sportscar_car_horn |
| island_jupiter | bandit_loaded_01 | - | - |
| island_mojave | loaded_15 | - | - |
| island_qm_convertible | loaded_17 | - | - |
| island_sedan | loaded_17 | - | car_horn_lp_01 |
| island_station_wagon | loaded_17 | - | - |
| island_truck | bandit_loaded_01 | - | - |
| island_truck_gun | bandit_loaded_01 | - | - |
| jupiter | bandit_loaded_01 | - | - |
| konigN29 | loaded_02 | 83m_rev | sportscar_car_horn |
| lakota | bandit_loaded_01 | - | - |
| le_dorean | loaded_21 | - | car_horn_p |
| lightning | loaded_04 | - | car_horn_lp_01 |
| limo | loaded_17 | - | - |
| macaro | bandit_loaded_01 | - | - |
| mercutio | loaded_19 | - | sportscar_car_horn |
| mojave | loaded_15 | - | - |
| monterey_shark | bandit_loaded_01 | - | car_horn_lp_01 |
| mullet | loaded_20 | capri_rev_01 | sportscar_car_horn |
| nacho_macaro | bandit_loaded_01 | - | - |
| nacho_shag_van | loaded_01 | - | - |
| orient380 | loaded_19 | capri_rev_01 | sportscar_car_horn |
| orient_380 | unload_02 | - | sportscar_car_horn |
| panther | loaded_17 | - | car_horn_r |
| police_car | bandit_loaded_01 | - | - |
| puma | bandit_loaded_01 | - | - |
| qm_convertible | loaded_17 | - | - |
| qm_creampuff | loaded_17 | - | - |
| rattler | loaded_02 | 83m_rev | car_horn_n |
| rhino | loaded_15 | - | car_horn_pn |
| rhino_gun | loaded_15 | - | car_horn_pn |
| santa_monica | loaded_17 | - | - |
| santa_monica_conv | loaded_17 | - | - |
| sedan | loaded_17 | - | car_horn_lp_01 |
| shag_van | loaded_01 | - | - |
| station_wagon | loaded_17 | - | - |
| swat_van | bandit_loaded_01 | bandit_rev_01 | - |
| tony_caballo | bandit_loaded_01 | - | - |
| tony_gs_wohlabend | loaded_17 | - | - |
| tony_lightning | loaded_04 | - | car_horn_lp_01 |
| tony_macaro | bandit_loaded_01 | - | - |
| tony_mojave | loaded_15 | - | - |
| tony_only_armored_car | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| tony_only_bacinari | loaded_03 | - | ferrari_horn_01 |
| tony_only_caballo | bandit_loaded_01 | - | - |
| tony_only_dump_truck | bus_01_loaded | truck_01_rev, truck_01_gear | brinkstruck_horn_lp |
| tony_only_fellini | loaded_08 | - | ferrari_horn_01 |
| tony_only_gpv_offroad | loaded_20 | - | sportscar_car_horn |
| tony_only_gs_wohlabend | loaded_17 | - | car_horn_r |
| tony_only_konigN29 | loaded_02 | 83m_rev | sportscar_car_horn |
| tony_only_lakota | bandit_loaded_01 | - | - |
| tony_only_lightning | loaded_04 | - | car_horn_lp_01 |
| tony_only_limo | loaded_17 | - | - |
| tony_only_mojave | loaded_15 | - | - |
| tony_only_orient_380 | loaded_19 | capri_rev_01 | sportscar_car_horn |
| tony_only_panther | loaded_17 | - | - |
| tony_only_police_car | bandit_loaded_01 | - | - |
| tony_santa_monica | loaded_17 | - | - |
| tony_shag_van | loaded_01 | - | - |
| truck | bandit_loaded_01 | - | - |
| truck_gun | bandit_loaded_01 | - | - |
| whiskey_ghost | loaded_16 | - | car_horn_antique_01 |

## Other sound scripts

**Boats** (`boats.p3d`, 56 sequences): `PTBoat_engine`, `PTBoat_overlay`, `attack_boat_engine`, `attack_boat_overlay`, `attack_gun_boat_engine`, `attack_gun_boat_overlay`, `cigarette_boat_engine`, `cigarette_boat_overlay`, `cigarette_gun_boat_engine`, `cigarette_gun_boat_overlay`, `coast_guard_boat_engine`, `coast_guard_boat_overlay`, `col_attack_boat_engine`, `col_attack_boat_overlay`, `columbian_cigarette_boat_engine`, `columbian_cigarette_boat_overlay`, `dea_boat_engine`, `dea_boat_overlay`, `diaz_cigarette_boat_engine`, `diaz_cigarette_boat_overlay`, `exotic_picklefork_boat_engine`, `exotic_picklefork_boat_overlay`, `fanboat_engine`, `fanboat_overlay`, `gaspar_cigarette_boat_engine`, `gaspar_cigarette_boat_overlay`, `generic_attack_boat_engine`, `generic_attack_boat_overlay`, `island_boat_engine`, `island_boat_overlay`, `jetboat_engine`, `jetboat_overlay`, `nacho_cigarette_boat_engine`, `nacho_cigarette_boat_overlay`, `navy_hydroboat_engine`, `navy_hydroboat_overlay`, `picklefork_boat_engine`, `picklefork_boat_overlay`, `police_boat_engine`, `police_boat_overlay` ...

**Planes** (`planes.p3d`, 1 sequences): `helicopter_engine`

**Collisions** (`collision.p3d`, 8 sequences): `boatdefaultoverlay`, `boatimpacts`, `bulletimpacts`, `explosions`, `foley`, `footsteps`, `footsteps_female`, `meleeimpacts`

**Menus and HUD** (`fe_hud.p3d`, 3 sequences): `DefaultHud.Sequence`, `DefaultMenu.Sequence`, `casino_games`

**Music** (`music.p3d`, 25 sequences): `A22Music`, `A23Music`, `AncillaryMusic`, `FrontMusic`, `MusicComposition`, `S01Music`, `S02Music`, `S03Music`, `S04Music`, `S05Music`, `S06Music`, `S07aMusic`, `S07bMusic`, `S08Music`, `S09Music`, `S10Music`, `S11Music`, `S12Music`, `S13Music`, `S14Music`, `S18Music`, `SpecialMusic`, `StorehouseMusic`, `T01Music`, `credits`

**Tape player** (`tapeplayer.p3d`, 34 sequences): `adverts`, `babylon_music`, `babylon_music_ALPHA`, `cuba_megaphone`, `ext_ambradio_havana`, `ext_ambradio_musak`, `ext_blaster_01`, `ext_radio_chipeso`, `ext_radio_cocobar`, `ext_radio_islands`, `ext_radio_penthouse`, `ext_shagging`, `filter_test`, `ghetto_blaster`, `int_bank_muzak`, `int_gen_muzak`, `int_radio_cabana`, `int_radio_fidelrecords`, `int_radio_oakley`, `int_radio_pedros`, `int_radio_peninsula`, `int_radio_pianobar`, `int_radio_swansong`, `int_radio_ugin`, `int_radio_whippet`, `int_sunrayTV`, `los_lesbos`, `music_store`, `radio`, `radio_miami_pop`, `radio_stateprop`, `radio_voices`, `tapeplayer`, `trailer_park_radio`

**Ambience** (`ambience.p3d`, 13 sequences): `AmbientComposition`, `fountain_med`, `mansion_door_combat`, `mansion_intpersp_combat`, `os_city_alley`, `os_gulls_city`, `os_jungle_trans_01`, `os_parakeets`, `os_waves_medium`, `os_waves_small`, `diegetic`, `waterlaps_dock`, `windgusts_roof`

Dialogue is in `localised/` (291 files, one per speaker set) and props in `state_props/`.

