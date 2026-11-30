// verify: python portal/verify.py reports/to_submit/pc_006EE020.cpp --va 0x006EE020 --bin pc --match 'sub_006EE020'
// bin: pc
// va: 0x006EE020
// unit: byte twin of xb 0x002D05A0 (sub_002D05A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EE020 (0x002D05A0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006EE020
{
public:
    void sub_006EE020();
    char m_pad00[0x44];
    int m_Field44; // +0x44
};

void Class_006EE020::sub_006EE020()
{
    m_Field44 = 0;
}
