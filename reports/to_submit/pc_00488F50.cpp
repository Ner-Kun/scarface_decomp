// verify: python portal/verify.py reports/to_submit/pc_00488F50.cpp --va 0x00488F50 --bin pc --match 'sub_00488F50'
// bin: pc
// va: 0x00488F50
// unit: byte twin of xb 0x00067BB0 (sub_00067BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00488F50 (0x00067BB0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00739A78[];

class Class_00488F50
{
public:
    Class_00488F50* sub_00488F50();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00488F50* Class_00488F50::sub_00488F50()
{
    m_Field04 = 0;
    m_Field08 = 0x9900190;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00739A78;
    return this;
}
