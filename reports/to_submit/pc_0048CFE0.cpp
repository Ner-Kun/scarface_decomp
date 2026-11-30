// verify: python portal/verify.py reports/to_submit/pc_0048CFE0.cpp --va 0x0048CFE0 --bin pc --match 'sub_0048CFE0'
// bin: pc
// va: 0x0048CFE0
// unit: byte twin of xb 0x0006BB00 (sub_0006BB00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048CFE0 (0x0006BB00, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0048CFE0
{
public:
    Class_0048CFE0* sub_0048CFE0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    char m_pad14[0x4];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    char m_pad20[0x4];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

Class_0048CFE0* Class_0048CFE0::sub_0048CFE0()
{
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field24 = 0;
    m_Field2C = 0;
    m_Field28 = 0;
    m_Field1C = 0;
    m_Field18 = 0;
    m_Field00 = 0;
    return this;
}
