// verify: python portal/verify.py reports/to_submit/pc_006351D0.cpp --va 0x006351D0 --bin pc --match 'sub_006351D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006351D0
// unit: same source as xb 0x00215EE0 (sub_00215EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_006351D0 (0x00215EE0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006351D0
{
public:
    int sub_006351D0();
    char m_pad00[0xB0];
    int m_FieldB0; // +0xB0
};

int Class_006351D0::sub_006351D0()
{
    return m_FieldB0 > 0;
}
