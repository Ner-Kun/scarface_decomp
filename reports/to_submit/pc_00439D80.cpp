// verify: python portal/verify.py reports/to_submit/pc_00439D80.cpp --va 0x00439D80 --bin pc --match 'sub_00439D80'
// bin: pc
// va: 0x00439D80
// what: Script command GetCurrentLanguage: copies the game's current language setting into a small result and returns it to the script.
// how: twin
// unit: byte twin of xb 0x00024C30 (sub_00024C30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00439D80 (0x00024C30, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007F5A6C;
extern "C" bool DAT_007FCEC8;
extern "C" bool DAT_007FCEC9;

void* __cdecl sub_00439D80(void)
{
    DAT_007FCEC8 = DAT_007F5A6C;
    DAT_007FCEC9 = false;
    return &DAT_007FCEC8;
}
