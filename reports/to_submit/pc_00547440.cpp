// verify: python portal/verify.py reports/to_submit/pc_00547440.cpp --va 0x00547440 --bin pc --match 'sub_00547440'
// bin: pc
// va: 0x00547440
// unit: byte twin of xb 0x00138640 (sub_00138640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011D890 (Proto 0x0011D890), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00547440 (Proto 0x00138640, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745C2C[];

class Class_00547440
{
public:
    Class_00547440* sub_00547440(int a1, int a2, int a3, bool a4);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

Class_00547440* Class_00547440::sub_00547440(int a1, int a2, int a3, bool a4)
{
    m_Field08 = a1;
    m_Field0C = a2;
    m_Field04 = 13;
    m_Field00 = (int)DAT_00745C2C;
    m_Field10 = a3;
    m_Field14 = a4;
    return this;
}
