// verify: python portal/verify.py reports/to_submit/pc_004CC7F0.cpp --va 0x004CC7F0 --bin pc --match 'sub_004CC7F0'
// bin: pc
// va: 0x004CC7F0
// unit: byte twin of xb 0x000A6DE0 (sub_000A6DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CC7F0 (0x000A6DE0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CC7F0
{
public:
    Class_004CC7F0* sub_004CC7F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_004CC7F0* Class_004CC7F0::sub_004CC7F0()
{
    m_Field00 = -1;
    m_Field04 = 0;
    return this;
}
