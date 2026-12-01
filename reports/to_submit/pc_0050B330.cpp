// verify: python portal/verify.py reports/to_submit/pc_0050B330.cpp --va 0x0050B330 --bin pc --match 'sub_0050B330' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050B330
// unit: same source as xb 0x00102BE0 (sub_00102BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000EC710 (Proto 0x000EC710), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050B330 (Proto 0x00102BE0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050B330
{
public:
    bool sub_0050B330();
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
};

bool Class_0050B330::sub_0050B330()
{
    return m_Field2C != -1;
}
