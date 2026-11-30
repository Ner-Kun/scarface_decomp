// verify: python portal/verify.py reports/to_submit/pc_00461840.cpp --va 0x00461840 --bin pc --match 'sub_00461840'
// bin: pc
// va: 0x00461840
// unit: byte twin of xb 0x00047CE0 (sub_00047CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461840 (0x00047CE0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007377FC[];

class Class_00461840
{
public:
    Class_00461840* sub_00461840();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00461840* Class_00461840::sub_00461840()
{
    m_Field04 = 0;
    m_Field08 = 0x880000A;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_007377FC;
    return this;
}
