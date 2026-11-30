// verify: python portal/verify.py reports/to_submit/pc_00543170.cpp --va 0x00543170 --bin pc --match 'sub_00543170'
// bin: pc
// va: 0x00543170
// unit: byte twin of xb 0x00134980 (sub_00134980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00543170 (0x00134980, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074572C[];

class Class_00543170
{
public:
    Class_00543170* sub_00543170();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_00543170* Class_00543170::sub_00543170()
{
    m_Field04 = 23;
    m_Field00 = (int)DAT_0074572C;
    m_Field08 = 3;
    return this;
}
