// verify: python portal/verify.py reports/to_submit/pc_005E1ED0.cpp --va 0x005E1ED0 --bin pc --match 'sub_005E1ED0'
// bin: pc
// va: 0x005E1ED0
// unit: byte twin of xb 0x001CA9F0 (sub_001CA9F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0011FD50 (0x0011FD50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005E1ED0 (0x001CA9F0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007579B0[];
extern "C" void __cdecl sub_005C4500(void);

class Class_005E1ED0
{
public:
    Class_005E1ED0* sub_005E1ED0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

Class_005E1ED0* Class_005E1ED0::sub_005E1ED0(int a1)
{
    sub_005C4500();
    m_Field08 = a1;
    m_Field00 = (int)DAT_007579B0;
    return this;
}
