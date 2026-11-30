// verify: python portal/verify.py reports/to_submit/pc_004CC9A0.cpp --va 0x004CC9A0 --bin pc --match 'sub_004CC9A0'
// bin: pc
// va: 0x004CC9A0
// unit: byte twin of xb 0x000A6F00 (sub_000A6F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CC9A0 (0x000A6F00, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CC9A0
{
public:
    Class_004CC9A0* sub_004CC9A0();
    unsigned short m_Field00; // +0x00
    char m_pad02[0x2];
    int m_Field04; // +0x04
};

Class_004CC9A0* Class_004CC9A0::sub_004CC9A0()
{
    m_Field00 = 65535;
    m_Field04 = 0;
    return this;
}
