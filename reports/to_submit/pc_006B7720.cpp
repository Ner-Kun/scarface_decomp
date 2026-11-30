// verify: python portal/verify.py reports/to_submit/pc_006B7720.cpp --va 0x006B7720 --bin pc --match 'sub_006B7720'
// bin: pc
// va: 0x006B7720
// unit: byte twin of xb 0x002B8660 (sub_002B8660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027A5F0 (Proto 0x0027A5F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B7720 (Proto 0x002B8660, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006BDC70(int, int, int);

void __cdecl sub_006B7720(int a1)
{
    *(int*)(a1 + 272) = sub_006BDC70(0, 0, 0);
}
