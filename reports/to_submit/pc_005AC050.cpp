// verify: python portal/verify.py reports/to_submit/pc_005AC050.cpp --va 0x005AC050 --bin pc --match 'sub_005AC050'
// bin: pc
// va: 0x005AC050
// unit: byte twin of xb 0x001A89F0 (sub_001A89F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0017E360 (Proto 0x0017E360), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005AC050 (Proto 0x001A89F0, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00827568[];
extern "C" int DAT_00827570[];

int __cdecl sub_005AC050(int a1, int a2)
{
    int t1, t2;

    t1 = DAT_00827570[a2];
    DAT_00827570[a2] = DAT_00827570[a1];
    t2 = DAT_00827568[a2];
    DAT_00827570[a1] = t1;
    *(int*)(((int)DAT_00827568) + (a2 * 4)) = *(int*)(((int)DAT_00827568) + (a1 * 4));
    *(int*)(((int)DAT_00827568) + (a1 * 4)) = t2;
    return ((int)DAT_00827568) + (a2 * 4);
}
