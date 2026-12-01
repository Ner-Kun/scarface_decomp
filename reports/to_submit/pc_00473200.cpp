// verify: python portal/verify.py reports/to_submit/pc_00473200.cpp --va 0x00473200 --bin pc --match 'sub_00473200' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00473200
// unit: same source as xb 0x00057A30 (sub_00057A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00473200 (0x00057A30, 151 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00473200
{
public:
    Class_00473200* sub_00473200(int a1);
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
    bool m_Field05; // +0x05
    bool m_Field06; // +0x06
    char m_pad07[0x1];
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
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    int m_Field54; // +0x54
};

Class_00473200* Class_00473200::sub_00473200(int a1)
{
    m_Field00 = *(int*)a1;
    m_Field04 = *(bool*)(a1 + 4);
    m_Field05 = *(bool*)(a1 + 5);
    m_Field06 = *(bool*)(a1 + 6);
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
    m_Field30 = *(int*)(a1 + 48);
    m_Field34 = *(int*)(a1 + 52);
    m_Field38 = *(int*)(a1 + 56);
    m_Field3C = *(int*)(a1 + 60);
    m_Field40 = *(int*)(a1 + 64);
    m_Field44 = *(int*)(a1 + 68);
    m_Field48 = *(int*)(a1 + 72);
    m_Field4C = *(int*)(a1 + 76);
    m_Field50 = *(int*)(a1 + 80);
    m_Field54 = *(int*)(a1 + 84);
    return this;
}
