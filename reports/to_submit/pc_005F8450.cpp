// verify: python portal/verify.py reports/to_submit/pc_005F8450.cpp --va 0x005F8450 --bin pc --match 'sub_005F8450'
// bin: pc
// va: 0x005F8450
// unit: byte twin of xb 0x001DF150 (sub_001DF150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F8450 (0x001DF150, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075BD0C[];

class Class_005F8450
{
public:
    Class_005F8450* sub_005F8450(int a1, int a2);
    void sub_005FBAB0(int, int, int, int, int, int);
    int m_Field00; // +0x00
    char m_pad04[0x74];
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
};

Class_005F8450* Class_005F8450::sub_005F8450(int a1, int a2)
{
    sub_005FBAB0(10, 0, 8, 32, a1, a2);
    m_Field00 = (int)DAT_0075BD0C;
    m_Field78 = 2;
    m_Field7C = 0;
    return this;
}
