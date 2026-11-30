// verify: python portal/verify.py reports/to_submit/pc_0055F070.cpp --va 0x0055F070 --bin pc --match 'sub_0055F070'
// bin: pc
// va: 0x0055F070
// unit: byte twin of xb 0x0014FF80 (sub_0014FF80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0055F070 (0x0014FF80, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055F070
{
public:
    bool sub_0055F070();
    char m_pad00[0xFE];
    bool m_FieldFE; // +0xFE
};

bool Class_0055F070::sub_0055F070()
{
    return m_FieldFE;
}
