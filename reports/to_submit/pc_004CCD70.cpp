// verify: python portal/verify.py reports/to_submit/pc_004CCD70.cpp --va 0x004CCD70 --bin pc --match 'sub_004CCD70'
// bin: pc
// va: 0x004CCD70
// unit: byte twin of xb 0x000A7250 (sub_000A7250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CCD70 (0x000A7250, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CCD70
{
public:
    Class_004CCD70* sub_004CCD70();
    int m_Field00; // +0x00
    unsigned short m_Field04; // +0x04
};

Class_004CCD70* Class_004CCD70::sub_004CCD70()
{
    m_Field00 = 0;
    m_Field04 = 65535;
    return this;
}
