// verify: python portal/verify.py reports/to_submit/pc_00721A00.cpp --va 0x00721A00 --bin pc --match 'sub_00721A00'
// bin: pc
// va: 0x00721A00
// unit: byte twin of xb 0x00317ED0 (sub_00317ED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00721A00 (0x00317ED0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0057E1D0();
};

extern "C" Object DAT_00825AD8;
extern "C" char sub_0072D4B0[];
extern "C" void __cdecl sub_0070276E(int);

void __cdecl sub_00721A00(void)
{
    DAT_00825AD8.sub_0057E1D0();
    sub_0070276E((int)sub_0072D4B0);
}
