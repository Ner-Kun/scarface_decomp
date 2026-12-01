// verify: python portal/verify.py reports/to_submit/pc_00516170.cpp --va 0x00516170 --bin pc --match 'sub_00516170' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00516170
// unit: same source as xb 0x0010D2A0 (sub_0010D2A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00516170 (0x0010D2A0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007405B4[];

class Class_00516170
{
public:
    Class_00516170* sub_00516170(int a1, int a2);
    void sub_0050F440(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x33];
    unsigned char m_Field37; // +0x37
    char m_pad38[0x14];
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    bool m_Field54; // +0x54
};

Class_00516170* Class_00516170::sub_00516170(int a1, int a2)
{
    unsigned char t2;

    sub_0050F440(a1, a2);
    t2 = m_Field37;
    m_Field4C = 0;
    m_Field50 = 0;
    m_Field54 = true;
    m_Field00 = (int)DAT_007405B4;
    m_Field37 = (unsigned char)(t2 | 1);
    return this;
}
