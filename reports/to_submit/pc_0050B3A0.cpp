// verify: python portal/verify.py reports/to_submit/pc_0050B3A0.cpp --va 0x0050B3A0 --bin pc --match 'sub_0050B3A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050B3A0
// unit: same source as xb 0x00102C50 (sub_00102C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000EC780 (Proto 0x000EC780), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050B3A0 (Proto 0x00102C50, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050B3A0
{
public:
    bool sub_0050B3A0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_0050B3A0::sub_0050B3A0()
{
    return m_Field04 != m_Field08;
}
