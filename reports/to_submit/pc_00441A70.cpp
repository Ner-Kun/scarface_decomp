// verify: python portal/verify.py reports/to_submit/pc_00441A70.cpp --va 0x00441A70 --bin pc --match 'sub_00441A70'
// bin: pc
// va: 0x00441A70
// unit: byte twin of xb 0x00028FA0 (sub_00028FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00441A70 (0x00028FA0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007366CC[];

class Class_00441A70
{
public:
    Class_00441A70* sub_00441A70(int a1, int a2, int a3);
    void sub_00442360(int, int, int);
    int m_Field00; // +0x00
};

Class_00441A70* Class_00441A70::sub_00441A70(int a1, int a2, int a3)
{
    sub_00442360(a1, a2, a3);
    m_Field00 = (int)DAT_007366CC;
    return this;
}
