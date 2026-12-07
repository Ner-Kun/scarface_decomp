# What the official 1.00.2 patch changed

The project's PC build is `Scarface.exe` 1.00.2, linked 16 November 2006: the US game with Sierra's
official patch installed ([GAME_VERSIONS.md](GAME_VERSIONS.md)). The first PC release, 1.00, was linked
29 August 2006. This page compares the two, so that each fix in the patch's own release notes can be traced
to the functions it touched. The functions are leads for naming and describing them, and for matching them.

`reports/patch_1002_changes.json` lists the changed functions by address and size, with how they were
found. It contains no game bytes.

## What was compared

| | Where it came from |
|---|---|
| 1.00.2 | the accepted `Scarface.exe`, read with `Scarface_unprotected.exe` beside it, as the portal reads it |
| 1.00 | the original PC disc image's own `Scarface.exe`, and a protection-removed copy of the same build found on the same disc image, used as something to study ([GAME_VERSIONS.md](GAME_VERSIONS.md), "Not accepted": edited copies) |
| the patch | the official 1.00.2 patch: its `Scarface.exe` and its data archive `patch01.rcf` |
| scripts before the patch | the US Xbox disc's scripts, which predate the patch (the original PC scripts are inside the PC disc's installer archives, which no tool here reads yet) |

Nothing from the 1.00 file counts as a fact about the game until the 1.00.2 code agrees with it. Every
function named below is a 1.00.2 function, checked in 1.00.2's own code.

## How

1. `portal/tools/pairing.py` paired the functions of the two builds by their code (shape, text, calls,
   order, loose shape), then by place: between two pairs in the linker's order, the same number of
   functions on each side pair in turn. A pairing by place was kept only when the two functions'
   instructions agree (mnemonic likeness of at least 0.5).
2. Function starts in 1.00 came from its calls, pointers in its data (class tables) and the padding
   between functions, since it has no list of its own.
3. **Differences that come from the copy protection were set aside.** In the 1.00 file, 1,892 functions
   are only a jump into the protection's own code, so they can't be compared. In 356 more, a jump into the
   protection replaces a few instructions, or text the function uses is looked up through a small
   protection routine. Those differences aren't Sierra's, and none of those functions is counted as changed.

| | Functions |
|---|---|
| 1.00.2 functions compared | 22,630 |
| paired with their 1.00 version | 19,112 |
| identical in both | 18,572 |
| changed by the patch (code, not the protection) | 28 |
| new in 1.00.2 | 2 found (below); others among the unpaired |
| can't be read in the 1.00 file | 1,892 |

## The patch notes, fix by fix

The patch's `Patch.txt` (14 November 2006) lists these.

| Patch note | What changed | Where |
|---|---|---|
| Fixed a soundcard crash on systems without a compatible sound card or DirectSound | A new sound start-up: when the sound device can't be started, the game shows a message box titled "Sound Error" and quits (`MessageBoxA`, then `_exit`). The DirectSound set-up also stores one more flag. | `0x0049B410` (new; its 1.00 version is one of the unreadable ones), `0x006EFFC0` `IDirectSound::SetCooperativeLevel` |
| Added additional safety checks for unknown controllers | The joystick set-up checks that both names it is given are present and not empty before using either; three more input-configuration functions changed with it. | `0x0042ECE0`; `0x0042CED0`, `0x0042DD50`, `0x0042EDF0` |
| Added an option to reset the controller back to the default configuration | Scripts, from `patch01.rcf`: the pause menu's controller page gets a "[PAUSE_CONTROLLER_RESET]" entry that calls the script command `ApplyControllerReset();` after a yes/no question, and on PC every button binding records its default ("original") so that it can be put back. The menu's text is in the patch's replacement text files. | `scriptc/gui/pause/controller.cso`, `win32_controller.cso` |
| Fixed a bug that caused a decor item being held in the mansion to disappear | Scripts, from `patch01.rcf`: two functions of the decor script return early unless a flag is set or the current place is the one the decor belongs to; the dumpster decor item uses another model (`exoticdumpsterA`). | `scriptc/worldgameplay/decor.cso` |
| Fixed a DirectX resource crash that occurred with certain video card drivers | Five renderer functions changed, among them an image-conversion function and a device call that used to return a number and now returns 0. The 1.00 build's DirectX error-text library (the names of about 3,700 error codes, and its "DirectX Error" message) is gone from 1.00.2, as is the "SuperScreenShot" renderer extension. | `0x006517B0`, `0x00658090` `pure3d::d3dContext::vfunc_37`, `0x0065D0F0`, `0x0065D6D0`, `0x006AA0B0` |
| Fixed a bug where pressing 'X' during the tutorial could lock up the keyboard | Leads, not proven: the two functions that set and push the cut-scene input block (`SetScriptedNISBlockingActionMap`, `$gNISBlockingMap.Push()`) changed. | `0x005609C0`, `0x0043EA50` |
| Fixed Display Options not saving correctly; sped up loading and saving of profiles | Not found in the readable code: the profile and options code that changed is likely among the 1,892 functions the 1.00 file keeps unreadable. | |
| Fixed a very rarely occurring bug where Tony cannot get into a vehicle after death reset; fixed Tony stuck in a spin | Not traced yet. Candidates are among the "other" rows of the report. | |
| Improved image streaming in the exotics menu | Not traced yet. | |
| Changed default resolution to 800x600 | Not traced: both builds have the numbers, and the start-up code that would choose them is partly unreadable in 1.00. | |

Also changed, with no patch note: the mission-failed screen clears one more flag when it opens
(`0x005AFCC0` `MissionFailHUD::ActivateElement`), four more menu and HUD functions (`0x005AFEF0`,
`0x005A96E0`, `0x005AA1DE`, `0x005E3610` `PauseMenuPageHome::ActivateElement`), and the resource loader,
which opens `patch01.rcf` through a new function (`0x0047C200`) and calls it from `0x0047BFB0`.

## The patch's data archive

`patch01.rcf` holds 14 files that replace the game's own:

* scripts: `scriptc\worldgameplay\decor.cso`, `scriptc\gui\pause\controller.cso`, `scriptc\gui\pause\win32_controller.cso`
* script packages: `packages\StartupScriptWorldGameplay.p3d`, `packages\PauseMenuScripts.p3d`
* the English text: `textbible\exotics`, `global`, `HINTS`, `HUD`, `MINIGAME`, `mission`, `pause`, `platform` and `PMG_textbible_E.p3d`

The installed game's scripts are therefore the patched ones: a `pc` script folder copied out of an installed
1.00.2 game has these three files as the patch has them.

## Doing it again

Open questions for whoever picks this up: the 1.00 functions the protection keeps unreadable (the display
options, profiles and the 800x600 default are probably among them), the unpaired functions of 1.00.2 (other
new functions may be among them), and the original PC scripts inside the disc's installer archives, which
would replace the Xbox scripts as the "before" side.
