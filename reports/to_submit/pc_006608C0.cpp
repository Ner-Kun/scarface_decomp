// verify: python portal/verify.py reports/to_submit/pc_006608C0.cpp --va 0x006608C0 --bin pc --match 'sub_006608C0'
// bin: pc
// va: 0x006608C0
// unit: byte twin of xb 0x00242EB0 (sub_00242EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002003C0 (Proto 0x002003C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006608C0 (Proto 0x00242EB0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006608C0
{
public:
    int sub_006608C0();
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

int Class_006608C0::sub_006608C0()
{
    m_Field00 = 0x3F800000;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0x3F800000;
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field28 = 0x3F800000;
    m_Field2C = 0;
    m_Field30 = 0;
    m_Field34 = 0;
    m_Field38 = 0;
    m_Field3C = 0x3F800000;
    return 0;
}
