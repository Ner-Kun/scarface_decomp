// verify: python portal/verify.py reports/to_submit/pc_006428A0.cpp --va 0x006428A0 --bin pc --match 'sub_006428A0'
// bin: pc
// va: 0x006428A0
// unit: byte twin of xb 0x00223050 (sub_00223050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006428A0 (0x00223050, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00765E14[];

class Class_006428A0
{
public:
    Class_006428A0* sub_006428A0(int a1, int a2);
    void sub_00444D00(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

Class_006428A0* Class_006428A0::sub_006428A0(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field00 = (int)DAT_00765E14;
    m_Field20 = 0;
    m_Field24 = -1;
    return this;
}
