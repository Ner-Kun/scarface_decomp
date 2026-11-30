// verify: python portal/verify.py reports/to_submit/pc_00425E20.cpp --va 0x00425E20 --bin pc --match 'sub_00425E20'
// bin: pc
// va: 0x00425E20
// unit: byte twin of xb 0x00017630 (sub_00017630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00425E20 (0x00017630, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00425E20
{
public:
    Class_00425E20* sub_00425E20();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    unsigned short m_Field08; // +0x08
};

Class_00425E20* Class_00425E20::sub_00425E20()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    return this;
}
