// verify: python portal/verify.py reports/to_submit/pc_00425BE0.cpp --va 0x00425BE0 --bin pc --match 'sub_00425BE0'
// bin: pc
// va: 0x00425BE0
// unit: byte twin of xb 0x000173D0 (sub_000173D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00425BE0 (0x000173D0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00425BE0
{
public:
    Class_00425BE0* sub_00425BE0();
    bool m_Field00; // +0x00
    char m_pad01[0x3F];
    bool m_Field40; // +0x40
    char m_pad41[0x3F];
    int m_Field80; // +0x80
};

Class_00425BE0* Class_00425BE0::sub_00425BE0()
{
    m_Field80 = -1;
    m_Field00 = false;
    m_Field40 = false;
    return this;
}
