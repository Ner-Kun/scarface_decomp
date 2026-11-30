// verify: python portal/verify.py reports/to_submit/pc_0063B3A0.cpp --va 0x0063B3A0 --bin pc --match 'sub_0063B3A0'
// bin: pc
// va: 0x0063B3A0
// unit: byte twin of xb 0x0021C1E0 (sub_0021C1E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0063B3A0 (0x0021C1E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0063B3A0
{
public:
    bool sub_0063B3A0();
    char m_pad00[0x10D];
    bool m_Field10D; // +0x10D
};

bool Class_0063B3A0::sub_0063B3A0()
{
    return m_Field10D;
}
