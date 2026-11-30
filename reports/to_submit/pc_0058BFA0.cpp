// verify: python portal/verify.py reports/to_submit/pc_0058BFA0.cpp --va 0x0058BFA0 --bin pc --match 'sub_0058BFA0'
// bin: pc
// va: 0x0058BFA0
// unit: byte twin of xb 0x0017BF20 (sub_0017BF20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0058BFA0 (0x0017BF20, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0058BFA0
{
public:
    Class_0058BFA0* sub_0058BFA0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    char m_pad1C[0x4];
    int m_Field20; // +0x20
    unsigned short m_Field24; // +0x24
    unsigned short m_Field26; // +0x26
    bool m_Field28; // +0x28
    bool m_Field29; // +0x29
    bool m_Field2A; // +0x2A
    bool m_Field2B; // +0x2B
    bool m_Field2C; // +0x2C
    bool m_Field2D; // +0x2D
};

Class_0058BFA0* Class_0058BFA0::sub_0058BFA0(int a1)
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = a1;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field26 = 0;
    m_Field28 = false;
    m_Field29 = false;
    m_Field2A = false;
    m_Field2B = false;
    m_Field2C = false;
    m_Field2D = false;
    return this;
}
