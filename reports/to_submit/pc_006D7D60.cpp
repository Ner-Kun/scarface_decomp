// verify: python portal/verify.py reports/to_submit/pc_006D7D60.cpp --va 0x006D7D60 --bin pc --match 'sub_006D7D60'
// bin: pc
// va: 0x006D7D60
// unit: byte twin of xb 0x002F6570 (sub_002F6570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002C3C90 (Proto 0x002C3C90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006D7D60 (Proto 0x002F6570, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00859E08;
extern "C" int DAT_00859E0C;

int __cdecl sub_006D7D60(void)
{
    int t1;

    t1 = DAT_00859E08;
    *(int*)*(int*)(DAT_00859E08 + 36) = DAT_00859E0C;
    return t1;
}
