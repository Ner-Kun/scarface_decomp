// verify: python portal/verify.py reports/to_submit/pc_0050BCE0.cpp --va 0x0050BCE0 --bin pc --match 'sub_0050BCE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0050BCE0
// unit: same source as xb 0x00103410 (sub_00103410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000ECF40 (Proto 0x000ECF40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050BCE0 (Proto 0x00103410, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050BCE0
{
public:
    int sub_0050BCE0();
    char m_pad00[0x54];
    int m_Field54; // +0x54
};

int Class_0050BCE0::sub_0050BCE0()
{
    int r_eax;

    r_eax = m_Field54;
    if ((unsigned int)r_eax < (unsigned int)5) {
        r_eax += 1;
        m_Field54 = r_eax;
    }
    return r_eax;
}
