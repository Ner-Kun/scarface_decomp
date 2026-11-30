// verify: python portal/verify.py reports/to_submit/pc_005471A0.cpp --va 0x005471A0 --bin pc --match 'sub_005471A0'
// bin: pc
// va: 0x005471A0
// unit: same source as xb 0x00138400 (sub_00138400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D610 (Proto 0x0011D610), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005471A0 (Proto 0x00138400, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745BB8[];

class Class_005471A0
{
public:
    Class_005471A0* sub_005471A0(int a1, int a2, float a3, bool a4);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    float m_Field10; // +0x10
    bool m_Field14; // +0x14
};

Class_005471A0* Class_005471A0::sub_005471A0(int a1, int a2, float a3, bool a4)
{
    m_Field08 = a1;
    m_Field04 = 5;
    m_Field00 = (int)DAT_00745BB8;
    m_Field0C = a2;
    m_Field10 = a3;
    m_Field14 = a4;
    return this;
}
