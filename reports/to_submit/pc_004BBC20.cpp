// verify: python portal/verify.py reports/to_submit/pc_004BBC20.cpp --va 0x004BBC20 --bin pc --match 'sub_004BBC20'
// bin: pc
// va: 0x004BBC20
// what: Script command SubtitleManager_QueingFMVSubtitles: passes the opposite of the script's true or false to the subtitle manager's switch.
// how: twin
// unit: byte twin of xb 0x000CA670 (sub_000CA670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BBC20 (0x000CA670, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004C05C0(int);
extern "C" void __cdecl sub_004BC190(int);

void __cdecl sub_004BBC20(int a1, int a2, int a3)
{
    if (sub_004C05C0(*(int*)(a3 + 4))) {
        sub_004BC190(0);
        return;
    }
    sub_004BC190(1);
}
