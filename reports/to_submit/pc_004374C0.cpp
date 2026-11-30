// verify: python portal/verify.py reports/to_submit/pc_004374C0.cpp --va 0x004374C0 --bin pc --match 'sub_004374C0'
// bin: pc
// va: 0x004374C0
// unit: byte twin of xb 0x000EB3A0 (sub_000EB3A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D8CC0 (Proto 0x000D8CC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004374C0 (Proto 0x000EB3A0, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00436B40(int, int, int, int, int, int, int, int, int, int);

class Class_004374C0
{
public:
    Class_004374C0* sub_004374C0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
};

Class_004374C0* Class_004374C0::sub_004374C0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    sub_00436B40(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    return this;
}
