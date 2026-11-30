// verify: python portal/verify.py reports/to_submit/pc_004022C0.cpp --va 0x004022C0 --bin pc --match 'sub_004022C0'
// bin: pc
// va: 0x004022C0
// unit: byte twin of xb 0x000CF930 (sub_000CF930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004022C0 (0x000CF930, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004022C0
{
public:
    Class_004022C0* sub_004022C0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    unsigned short m_Field24; // +0x24
    char m_pad26[0x2];
    int m_Field28; // +0x28
    bool m_Field2C; // +0x2C
};

Class_004022C0* Class_004022C0::sub_004022C0(int a1)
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
    m_Field24 = *(unsigned short*)(a1 + 36);
    m_Field28 = *(int*)(a1 + 40);
    m_Field2C = *(bool*)(a1 + 44);
    return this;
}
