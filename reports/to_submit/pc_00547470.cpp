// verify: python portal/verify.py reports/to_submit/pc_00547470.cpp --va 0x00547470 --bin pc --match 'sub_00547470'
// bin: pc
// va: 0x00547470
// unit: byte twin of xb 0x00138670 (sub_00138670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00547470 (0x00138670, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745C3C[];

class Class_00547470
{
public:
    Class_00547470* sub_00547470(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00547470* Class_00547470::sub_00547470(int a1, int a2, int a3)
{
    m_Field08 = a1;
    m_Field04 = 14;
    m_Field00 = (int)DAT_00745C3C;
    m_Field0C = a2;
    m_Field10 = a3;
    return this;
}
