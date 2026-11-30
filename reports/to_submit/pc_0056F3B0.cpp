// verify: python portal/verify.py reports/to_submit/pc_0056F3B0.cpp --va 0x0056F3B0 --bin pc --match 'sub_0056F3B0'
// bin: pc
// va: 0x0056F3B0
// unit: byte twin of xb 0x00160FC0 (sub_00160FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056F3B0 (0x00160FC0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00747A54[];

class Class_0056F3B0
{
public:
    Class_0056F3B0* sub_0056F3B0(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    bool m_Field34; // +0x34
};

Class_0056F3B0* Class_0056F3B0::sub_0056F3B0(int a1, int a2)
{
    sub_00442A90(a1, a2);
    m_Field00 = (int)DAT_00747A54;
    m_Field30 = 0;
    m_Field34 = true;
    return this;
}
