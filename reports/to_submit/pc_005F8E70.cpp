// verify: python portal/verify.py reports/to_submit/pc_005F8E70.cpp --va 0x005F8E70 --bin pc --match 'sub_005F8E70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F8E70
// unit: same source as xb 0x001DFBF0 (sub_001DFBF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F8E70 (0x001DFBF0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075BF2C[];

class Class_005F8E70
{
public:
    Class_005F8E70* sub_005F8E70(int a1, int a2);
    void sub_005FC6E0(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x3C];
    int m_Field40; // +0x40
    char m_pad44[0x8];
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    int m_Field54; // +0x54
    int m_Field58; // +0x58
    int m_Field5C; // +0x5C
    unsigned char m_Field60; // +0x60
};

Class_005F8E70* Class_005F8E70::sub_005F8E70(int a1, int a2)
{
    sub_005FC6E0(a1, a2);
    m_Field4C = 0;
    m_Field50 = 0;
    m_Field58 = 0;
    m_Field5C = 0;
    m_Field60 &= 192;
    m_Field00 = (int)DAT_0075BF2C;
    m_Field54 = -1;
    m_Field40 = 16;
    return this;
}
