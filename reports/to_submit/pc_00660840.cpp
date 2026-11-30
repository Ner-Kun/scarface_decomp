// verify: python portal/verify.py reports/to_submit/pc_00660840.cpp --va 0x00660840 --bin pc --match 'sub_00660840'
// bin: pc
// va: 0x00660840
// unit: byte twin of xb 0x00242E30 (sub_00242E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00200340 (Proto 0x00200340), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00660840 (Proto 0x00242E30, 116 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00660840
{
public:
    Class_00660840* sub_00660840(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
};

Class_00660840* Class_00660840::sub_00660840(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16)
{
    m_Field00 = a1;
    m_Field04 = a2;
    m_Field08 = a3;
    m_Field0C = a4;
    m_Field10 = a5;
    m_Field14 = a6;
    m_Field18 = a7;
    m_Field1C = a8;
    m_Field20 = a9;
    m_Field24 = a10;
    m_Field28 = a11;
    m_Field2C = a12;
    m_Field30 = a13;
    m_Field34 = a14;
    m_Field38 = a15;
    m_Field3C = a16;
    return this;
}
