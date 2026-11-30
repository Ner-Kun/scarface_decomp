// verify: python portal/verify.py reports/to_submit/pc_00464E00.cpp --va 0x00464E00 --bin pc --match 'sub_00464E00'
// bin: pc
// va: 0x00464E00
// unit: byte twin of xb 0x0004A480 (sub_0004A480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00464E00 (0x0004A480, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008111D0;

int __cdecl sub_00464E00(int a1, bool a2)
{
    int t1;

    t1 = *(int*)(*(int*)(DAT_008111D0 + 4) + (a1 * 4));
    *(bool*)(*(int*)(*(int*)(DAT_008111D0 + 4) + (a1 * 4)) + 16) = a2;
    return t1;
}
