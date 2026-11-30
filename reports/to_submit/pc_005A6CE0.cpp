// verify: python portal/verify.py reports/to_submit/pc_005A6CE0.cpp --va 0x005A6CE0 --bin pc --match 'sub_005A6CE0'
// bin: pc
// va: 0x005A6CE0
// unit: byte twin of xb 0x0019D4D0 (sub_0019D4D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005A6CE0 (0x0019D4D0, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074E7EC[];

class Class_005A6CE0
{
public:
    Class_005A6CE0* sub_005A6CE0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
    bool m_Field15; // +0x15
    char m_pad16[0x2];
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
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    int m_Field54; // +0x54
    int m_Field58; // +0x58
    int m_Field5C; // +0x5C
};

Class_005A6CE0* Class_005A6CE0::sub_005A6CE0()
{
    m_Field00 = (int)DAT_0074E7EC;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = false;
    m_Field15 = false;
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field5C = -1;
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field2C = 0;
    m_Field30 = 0;
    m_Field34 = 0;
    m_Field38 = 0;
    m_Field3C = 0;
    m_Field40 = 0;
    m_Field44 = 0;
    m_Field48 = 0;
    m_Field4C = 0;
    m_Field50 = 0;
    m_Field54 = 0;
    m_Field58 = 0;
    return this;
}
