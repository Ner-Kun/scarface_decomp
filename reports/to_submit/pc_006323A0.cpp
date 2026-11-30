// verify: python portal/verify.py reports/to_submit/pc_006323A0.cpp --va 0x006323A0 --bin pc --match 'sub_006323A0'
// bin: pc
// va: 0x006323A0
// unit: byte twin of xb 0x002134E0 (sub_002134E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006323A0 (0x002134E0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00763AAC[];

class Class_006323A0
{
public:
    Class_006323A0* sub_006323A0(int a1, int a2);
    void sub_006397D0(int, int);
    int m_Field00; // +0x00
    char m_pad04[0xC4];
    int m_FieldC8; // +0xC8
};

Class_006323A0* Class_006323A0::sub_006323A0(int a1, int a2)
{
    sub_006397D0(a1, a2);
    m_Field00 = (int)DAT_00763AAC;
    m_FieldC8 = 4;
    return this;
}
