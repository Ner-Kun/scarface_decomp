// verify: python portal/verify.py reports/to_submit/pc_00729E40.cpp --va 0x00729E40 --bin pc --match 'sub_00729E40'
// bin: pc
// va: 0x00729E40
// unit: byte twin of xb 0x0031F240 (sub_0031F240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0031F200 (0x0031F200), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729E40 (0x0031F240, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB3A0[];
extern "C" Object DAT_0082F9EC;
extern "C" char sub_006422B0[];

void __cdecl sub_00729E40(void)
{
    DAT_0082F9EC.sub_00491760(0, (int)DAT_007EB3A0, (int)sub_006422B0, 0, 0, 0);
}
