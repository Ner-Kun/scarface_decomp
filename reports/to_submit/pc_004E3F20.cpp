// verify: python portal/verify.py reports/to_submit/pc_004E3F20.cpp --va 0x004E3F20 --bin pc --match 'sub_004E3F20'
// bin: pc
// va: 0x004E3F20
// unit: byte twin of xb 0x000BFFB0 (sub_000BFFB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E3F20 (0x000BFFB0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E3F20
{
public:
    Class_004E3F20* sub_004E3F20();
    bool m_Field00; // +0x00
    bool m_Field01; // +0x01
};

Class_004E3F20* Class_004E3F20::sub_004E3F20()
{
    m_Field00 = false;
    m_Field01 = false;
    return this;
}
