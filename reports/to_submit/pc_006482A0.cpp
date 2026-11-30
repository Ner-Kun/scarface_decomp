// verify: python portal/verify.py reports/to_submit/pc_006482A0.cpp --va 0x006482A0 --bin pc --match 'sub_006482A0'
// bin: pc
// va: 0x006482A0
// unit: byte twin of xb 0x0023DC90 (sub_0023DC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000217D0 (0x000217D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006482A0 (0x0023DC90, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00766E0C[];
extern "C" void __cdecl sub_00645820(void);

class Class_006482A0
{
public:
    Class_006482A0* sub_006482A0();
    int m_Field00; // +0x00
};

Class_006482A0* Class_006482A0::sub_006482A0()
{
    sub_00645820();
    m_Field00 = (int)DAT_00766E0C;
    return this;
}
