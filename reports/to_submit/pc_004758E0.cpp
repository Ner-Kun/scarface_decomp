// verify: python portal/verify.py reports/to_submit/pc_004758E0.cpp --va 0x004758E0 --bin pc --match 'sub_004758E0'
// bin: pc
// va: 0x004758E0
// unit: byte twin of xb 0x0005A170 (sub_0005A170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004758E0 (0x0005A170, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073841C[];

class Class_004758E0
{
public:
    Class_004758E0* sub_004758E0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_004758E0* Class_004758E0::sub_004758E0()
{
    m_Field04 = 0;
    m_Field08 = 0x8800008;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_0073841C;
    return this;
}
