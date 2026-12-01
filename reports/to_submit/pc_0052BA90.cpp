// verify: python portal/verify.py reports/to_submit/pc_0052BA90.cpp --va 0x0052BA90 --bin pc --match 'sub_0052BA90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052BA90
// unit: same source as xb 0x0011FE50 (sub_0011FE50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0052BA90 (0x0011FE50, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007425F4[];
extern "C" void __cdecl sub_00529500(void);

class Class_0052BA90
{
public:
    Class_0052BA90* sub_0052BA90(int a1, int a2);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    unsigned char m_Field10; // +0x10
};

Class_0052BA90* Class_0052BA90::sub_0052BA90(int a1, int a2)
{
    sub_00529500();
    m_Field08 = a1;
    m_Field10 &= 254;
    m_Field0C = a2;
    m_Field00 = (int)DAT_007425F4;
    return this;
}
