// verify: python portal/verify.py reports/to_submit/pc_0043C510.cpp --va 0x0043C510 --bin pc --match 'sub_0043C510'
// bin: pc
// va: 0x0043C510
// unit: byte twin of xb 0x00026D00 (sub_00026D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C510 (0x00026D00, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043C510
{
public:
    Class_0043C510* sub_0043C510();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_0043C510* Class_0043C510::sub_0043C510()
{
    m_Field00 = 8;
    m_Field04 = 0;
    return this;
}
