// verify: python portal/verify.py reports/to_submit/pc_004AC380.cpp --va 0x004AC380 --bin pc --match 'sub_004AC380'
// bin: pc
// va: 0x004AC380
// unit: byte twin of xb 0x00087850 (sub_00087850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AC380 (0x00087850, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_006608C0();
};

class Class_004AC380
{
public:
    Class_004AC380* sub_004AC380();
    bool m_Field00; // +0x00
    char m_pad01[0x3];
    Field04 m_Field04; // +0x04
    char m_pad05[0x3F];
    int m_Field44; // +0x44
};

Class_004AC380* Class_004AC380::sub_004AC380()
{
    m_Field00 = false;
    m_Field44 = 0;
    m_Field04.sub_006608C0();
    return this;
}
