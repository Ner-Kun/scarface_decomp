// verify: python portal/verify.py reports/to_submit/pc_00729E00.cpp --va 0x00729E00 --bin pc --match 'sub_00729E00'
// bin: pc
// va: 0x00729E00
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031F200 (sub_0031F200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00729E00 (0x0031F200, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB374[];
extern "C" Object DAT_0082F994;
extern "C" char sub_00642270[];

void __cdecl sub_00729E00(void)
{
    DAT_0082F994.sub_004917B0(0, (int)DAT_007EB374, (int)sub_00642270, 0, 0, 0);
}
