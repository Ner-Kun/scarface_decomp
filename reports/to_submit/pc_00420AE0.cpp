// verify: python portal/verify.py reports/to_submit/pc_00420AE0.cpp --va 0x00420AE0 --bin pc --match 'sub_00420AE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00420AE0
// unit: same source as xb 0x00013870 (sub_00013870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420AE0 (0x00013870, 135 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00420AE0
{
public:
    Class_00420AE0* sub_00420AE0(int a1);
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
    unsigned short m_Field30; // +0x30
    unsigned short m_Field32; // +0x32
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    unsigned short m_Field44; // +0x44
    unsigned short m_Field46; // +0x46
};

Class_00420AE0* Class_00420AE0::sub_00420AE0(int a1)
{
    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 4);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 12);
    m_Field10 = *(int*)(a1 + 16);
    m_Field14 = *(int*)(a1 + 20);
    m_Field18 = *(int*)(a1 + 24);
    m_Field1C = *(int*)(a1 + 28);
    m_Field20 = *(int*)(a1 + 32);
    m_Field24 = *(int*)(a1 + 36);
    m_Field28 = *(int*)(a1 + 40);
    m_Field2C = *(int*)(a1 + 44);
    m_Field30 = *(unsigned short*)(a1 + 48);
    m_Field32 = *(unsigned short*)(a1 + 50);
    m_Field34 = *(int*)(a1 + 52);
    m_Field38 = *(int*)(a1 + 56);
    m_Field3C = *(int*)(a1 + 60);
    m_Field40 = *(int*)(a1 + 64);
    m_Field44 = *(unsigned short*)(a1 + 68);
    m_Field46 = *(unsigned short*)(a1 + 70);
    return this;
}
