// verify: python portal/verify.py reports/to_submit/pc_006BD960.cpp --va 0x006BD960 --bin pc --match 'sub_006BD960'
// bin: pc
// va: 0x006BD960
// unit: byte twin of xb 0x002C6B50 (sub_002C6B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00288E30 (Proto 0x00288E30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006BD960 (Proto 0x002C6B50, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char sub_00100000[];
extern "C" void __cdecl sub_006BD8D0(int, int);

void __cdecl sub_006BD960(int a1, int a2)
{
    int t1;

    t1 = *(int*)(a1 + 108);
    *(int*)(a1 + 108) = *(int*)(a1 + 108) | (int)sub_00100000;
    sub_006BD8D0(a1, a2);
    *(int*)(a1 + 108) = t1;
}
