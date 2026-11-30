// verify: python portal/verify.py reports/to_submit/pc_0057FE60.cpp --va 0x0057FE60 --bin pc --match 'sub_0057FE60'
// bin: pc
// va: 0x0057FE60
// unit: byte twin of xb 0x001712D0 (sub_001712D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057FE60 (0x001712D0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];
extern "C" char DAT_0074930C[];

class Class_0057FE60
{
public:
    Class_0057FE60* sub_0057FE60(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

Class_0057FE60* Class_0057FE60::sub_0057FE60(int a1, int a2)
{
    sub_00442A90(a1, a2);
    m_Field00 = (int)DAT_0074930C;
    m_Field30 = 0;
    m_Field34 = (int)DAT_0072FC64;
    m_Field38 = -1;
    return this;
}
