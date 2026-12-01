// verify: python portal/verify.py reports/to_submit/pc_0058ACC0.cpp --va 0x0058ACC0 --bin pc --match 'sub_0058ACC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0058ACC0
// unit: same source as xb 0x0017ACA0 (sub_0017ACA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015A830 (Proto 0x0015A830), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058ACC0 (Proto 0x0017ACA0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0058ACC0
{
public:
    bool sub_0058ACC0();
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

bool Class_0058ACC0::sub_0058ACC0()
{
    return m_Field34 == 1;
}
