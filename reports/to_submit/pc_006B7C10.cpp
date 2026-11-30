// verify: python portal/verify.py reports/to_submit/pc_006B7C10.cpp --va 0x006B7C10 --bin pc --match 'sub_006B7C10'
// bin: pc
// va: 0x006B7C10
// unit: byte twin of xb 0x002B8B50 (sub_002B8B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0027AAE0 (Proto 0x0027AAE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006B7C10 (Proto 0x002B8B50, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006B7C10(int a1)
{
    *(int*)(a1 + 572) = 0;
    *(bool*)(a1 + 569) = false;
    *(bool*)(a1 + 576) = false;
    return a1;
}
