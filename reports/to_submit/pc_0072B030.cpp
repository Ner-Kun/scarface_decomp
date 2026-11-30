// verify: python portal/verify.py reports/to_submit/pc_0072B030.cpp --va 0x0072B030 --bin pc --match 'sub_0072B030'
// bin: pc
// va: 0x0072B030
// unit: byte twin of xb 0x003221B0 (sub_003221B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00314590 (0x00314590), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072B030 (0x003221B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EB7A0(int, int);
};

extern "C" char DAT_007726E8[];
extern "C" Object DAT_0085CEC0;
extern "C" char sub_0072EA60[];
extern "C" void __cdecl sub_0070276E(int);

void __cdecl sub_0072B030(void)
{
    DAT_0085CEC0.sub_006EB7A0((int)DAT_007726E8, 0);
    sub_0070276E((int)sub_0072EA60);
}
