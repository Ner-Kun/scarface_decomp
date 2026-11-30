// verify: python portal/verify.py reports/to_submit/pc_005B9E90.cpp --va 0x005B9E90 --bin pc --match 'sub_005B9E90'
// bin: pc
// va: 0x005B9E90
// unit: byte twin of xb 0x001B7220 (sub_001B7220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005B9E90 (0x001B7220, 90 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00751A68[];
extern "C" void __cdecl sub_005C4500(void);

class Class_005B9E90
{
public:
    Class_005B9E90* sub_005B9E90(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, bool a9);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    bool m_Field2C; // +0x2C
};

Class_005B9E90* Class_005B9E90::sub_005B9E90(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, bool a9)
{
    sub_005C4500();
    m_Field0C = a1;
    m_Field10 = a2;
    m_Field14 = a3;
    m_Field18 = a4;
    m_Field1C = a5;
    m_Field20 = a6;
    m_Field24 = a7;
    m_Field28 = a8;
    m_Field2C = a9;
    m_Field00 = (int)DAT_00751A68;
    m_Field08 = 3;
    return this;
}
