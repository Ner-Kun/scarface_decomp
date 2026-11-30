// verify: python portal/verify.py reports/to_submit/pc_00547780.cpp --va 0x00547780 --bin pc --match 'sub_00547780'
// bin: pc
// va: 0x00547780
// unit: same source as xb 0x00138880 (sub_00138880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011DAF0 (Proto 0x0011DAF0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00547780 (Proto 0x00138880, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745C70[];

class Class_00547780
{
public:
    Class_00547780* sub_00547780(int a1, float a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    float m_Field0C; // +0x0C
};

Class_00547780* Class_00547780::sub_00547780(int a1, float a2)
{
    m_Field04 = 17;
    m_Field08 = a1;
    m_Field00 = (int)DAT_00745C70;
    m_Field0C = a2;
    return this;
}
