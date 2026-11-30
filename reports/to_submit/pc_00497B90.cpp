// verify: python portal/verify.py reports/to_submit/pc_00497B90.cpp --va 0x00497B90 --bin pc --match 'sub_00497B90'
// bin: pc
// va: 0x00497B90
// unit: byte twin of xb 0x000758F0 (sub_000758F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00497B90 (0x000758F0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081A660;
extern "C" int DAT_0081A664;
extern "C" int DAT_0081A668;
extern "C" int DAT_0081C67C;

int __cdecl sub_00497B90(int a1, int a2)
{
    DAT_0081A668 = a1;
    DAT_0081A664 = a2;
    DAT_0081A660 = 0;
    DAT_0081C67C = 1;
    return a1;
}
