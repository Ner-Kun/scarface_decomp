// verify: python portal/verify.py reports/to_submit/pc_00441A40.cpp --va 0x00441A40 --bin pc --match 'sub_00441A40'
// bin: pc
// va: 0x00441A40
// unit: byte twin of xb 0x00028F70 (sub_00028F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00441A40 (0x00028F70, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007366CC[];

class Class_00441A40
{
public:
    Class_00441A40* sub_00441A40(int a1, int a2, int a3, int a4);
    void sub_00442410(int, int, int, int);
    int m_Field00; // +0x00
};

Class_00441A40* Class_00441A40::sub_00441A40(int a1, int a2, int a3, int a4)
{
    sub_00442410(a1, a2, a3, a4);
    m_Field00 = (int)DAT_007366CC;
    return this;
}
