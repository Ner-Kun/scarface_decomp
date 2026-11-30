// verify: python portal/verify.py reports/to_submit/pc_005178A0.cpp --va 0x005178A0 --bin pc --match 'sub_005178A0'
// bin: pc
// va: 0x005178A0
// unit: byte twin of xb 0x000C3030 (sub_000C3030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005178A0 (0x000C3030, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005178A0
{
public:
    Class_005178A0* sub_005178A0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_005178A0* Class_005178A0::sub_005178A0()
{
    m_Field00 = 0;
    m_Field04 = 0;
    return this;
}
