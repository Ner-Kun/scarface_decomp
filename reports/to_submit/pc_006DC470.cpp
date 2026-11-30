// verify: python portal/verify.py reports/to_submit/pc_006DC470.cpp --va 0x006DC470 --bin pc --match 'sub_006DC470'
// bin: pc
// va: 0x006DC470
// unit: byte twin of xb 0x00244530 (sub_00244530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002019D0 (Proto 0x002019D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DC470 (Proto 0x00244530, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0085A240[];

int __cdecl sub_006DC470(int a1)
{
    return *(int*)(((int)DAT_0085A240) + (a1 << 4));
}
