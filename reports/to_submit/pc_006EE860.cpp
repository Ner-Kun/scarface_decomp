// verify: python portal/verify.py reports/to_submit/pc_006EE860.cpp --va 0x006EE860 --bin pc --match 'sub_006EE860'
// bin: pc
// va: 0x006EE860
// unit: byte twin of xb 0x002CF950 (sub_002CF950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00244420 (0x00244420), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EE860 (0x002CF950, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007F6834;

int __cdecl sub_006EE860(int a1)
{
    int t1;

    t1 = DAT_007F6834;
    DAT_007F6834 = a1;
    return t1;
}
