// verify: python portal/verify.py reports/to_submit/pc_0071E020.cpp --va 0x0071E020 --bin pc --match 'sub_0071E020'
// bin: pc
// va: 0x0071E020
// unit: byte twin of xb 0x00314590 (sub_00314590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071E020 (0x00314590, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EB7A0(int, int);
};

extern "C" char DAT_0073ADBC[];
extern "C" Object DAT_0081CC0C;
extern "C" char sub_0072CCD0[];
extern "C" void __cdecl sub_0070276E(int);

void __cdecl sub_0071E020(void)
{
    DAT_0081CC0C.sub_006EB7A0((int)DAT_0073ADBC, 0);
    sub_0070276E((int)sub_0072CCD0);
}
