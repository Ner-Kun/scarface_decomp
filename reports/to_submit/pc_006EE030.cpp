// verify: python portal/verify.py reports/to_submit/pc_006EE030.cpp --va 0x006EE030 --bin pc --match 'sub_006EE030'
// bin: pc
// va: 0x006EE030
// unit: byte twin of xb 0x002D05B0 (sub_002D05B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EE030 (0x002D05B0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006EE030
{
public:
    void sub_006EE030();
    char m_pad00[0x44];
    int m_Field44; // +0x44
};

void Class_006EE030::sub_006EE030()
{
    m_Field44 = 1;
}
