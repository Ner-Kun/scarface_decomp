// verify: python portal/verify.py reports/to_submit/pc_006EAE70.cpp --va 0x006EAE70 --bin pc --match 'sub_006EAE70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006EAE70
// unit: same source as xb 0x00240390 (sub_00240390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006EAE70 (0x00240390, 100 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0077240C[];

class Class_006EAE70
{
public:
    Class_006EAE70* sub_006EAE70(int a1, int a2, int a3);
    void sub_006EADF0(int);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
    bool m_Field0D; // +0x0D
    bool m_Field0E; // +0x0E
    bool m_Field0F; // +0x0F
    bool m_Field10; // +0x10
    char m_pad11[0x3];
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
    int m_Field40; // +0x40
};

Class_006EAE70* Class_006EAE70::sub_006EAE70(int a1, int a2, int a3)
{
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = false;
    m_Field0F = false;
    m_Field10 = false;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field2C = 0;
    m_Field30 = 0;
    m_Field34 = 0;
    m_Field38 = 0;
    m_Field3C = 0;
    m_Field40 = 0;
    m_Field0D = true;
    m_Field00 = (int)DAT_0077240C;
    m_Field0E = a3 == 1;
    sub_006EADF0(a1);
    return this;
}
