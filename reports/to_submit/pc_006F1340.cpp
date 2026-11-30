// verify: python portal/verify.py reports/to_submit/pc_006F1340.cpp --va 0x006F1340 --bin pc --match 'sub_006F1340'
// bin: pc
// va: 0x006F1340
// unit: byte twin of xb 0x002D34B0 (sub_002D34B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006F1340 (0x002D34B0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006F1340
{
public:
    Class_006F1340* sub_006F1340();
    int m_Field00; // +0x00
};

Class_006F1340* Class_006F1340::sub_006F1340()
{
    m_Field00 = (m_Field00 & -0x7FFFFFF7) | 9;
    return this;
}
