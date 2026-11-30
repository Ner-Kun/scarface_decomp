// verify: python portal/verify.py reports/to_submit/pc_004D6EF0.cpp --va 0x004D6EF0 --bin pc --match 'sub_004D6EF0'
// bin: pc
// va: 0x004D6EF0
// unit: byte twin of xb 0x000B2180 (sub_000B2180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D6EF0 (0x000B2180, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073CA54[];

class Class_004D6EF0
{
public:
    Class_004D6EF0* sub_004D6EF0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_004D6EF0* Class_004D6EF0::sub_004D6EF0()
{
    m_Field00 = (int)DAT_0073CA54;
    m_Field04 = 0;
    m_Field08 = 0;
    return this;
}
