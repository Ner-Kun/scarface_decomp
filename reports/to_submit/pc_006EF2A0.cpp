// verify: python portal/verify.py reports/to_submit/pc_006EF2A0.cpp --va 0x006EF2A0 --bin pc --match 'sub_006EF2A0'
// bin: pc
// va: 0x006EF2A0
// unit: byte twin of xb 0x002D1680 (sub_002D1680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002D1650 (0x002D1650), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006EF2A0 (0x002D1680, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085D0FC;
extern "C" int DAT_0085D100;
extern "C" int DAT_0085D104;

int __cdecl sub_006EF2A0(int a1)
{
    int t1;

    DAT_0085D0FC = *(int*)a1;
    DAT_0085D100 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    DAT_0085D104 = *(int*)(a1 + 8);
    return t1;
}
