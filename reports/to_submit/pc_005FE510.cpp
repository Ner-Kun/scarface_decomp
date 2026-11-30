// verify: python portal/verify.py reports/to_submit/pc_005FE510.cpp --va 0x005FE510 --bin pc --match 'sub_005FE510'
// bin: pc
// va: 0x005FE510
// unit: byte twin of xb 0x001E50A0 (sub_001E50A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005FE510 (0x001E50A0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075C804[];

class Class_005FE510
{
public:
    Class_005FE510* sub_005FE510(int a1, int a2);
    void sub_00604520(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x74];
    int m_Field78; // +0x78
    char m_pad7C[0x3C];
    bool m_FieldB8; // +0xB8
};

Class_005FE510* Class_005FE510::sub_005FE510(int a1, int a2)
{
    sub_00604520(a1, a2);
    m_Field78 = 0;
    m_FieldB8 = false;
    m_Field00 = (int)DAT_0075C804;
    return this;
}
