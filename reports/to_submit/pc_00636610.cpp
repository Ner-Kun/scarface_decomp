// verify: python portal/verify.py reports/to_submit/pc_00636610.cpp --va 0x00636610 --bin pc --match 'sub_00636610' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636610
// unit: same source as xb 0x00217340 (sub_00217340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636610 (0x00217340, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00636610
{
public:
    bool sub_00636610();
    char m_pad00[0x44];
    bool m_Field44; // +0x44
    char m_pad45[0x5BD];
    bool m_Field602; // +0x602
};

bool Class_00636610::sub_00636610()
{
    if (m_Field44) {
        return m_Field602;
    }
    return false;
}
