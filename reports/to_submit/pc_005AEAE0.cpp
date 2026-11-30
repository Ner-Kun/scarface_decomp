// verify: python portal/verify.py reports/to_submit/pc_005AEAE0.cpp --va 0x005AEAE0 --bin pc --match 'sub_005AEAE0'
// bin: pc
// va: 0x005AEAE0
// unit: byte twin of xb 0x001AAE60 (sub_001AAE60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005AEAE0 (0x001AAE60, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074F85C[];
extern "C" int DAT_007D43EC;

class Class_005AEAE0
{
public:
    Class_005AEAE0* sub_005AEAE0(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    int m_Field30; // +0x30
};

Class_005AEAE0* Class_005AEAE0::sub_005AEAE0(int a1, int a2)
{
    sub_00442A90(a1, DAT_007D43EC);
    m_Field00 = (int)DAT_0074F85C;
    m_Field30 = 0;
    return this;
}
