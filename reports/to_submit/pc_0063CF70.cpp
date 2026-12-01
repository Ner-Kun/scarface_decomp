// verify: python portal/verify.py reports/to_submit/pc_0063CF70.cpp --va 0x0063CF70 --bin pc --match 'sub_0063CF70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0063CF70
// unit: same source as xb 0x0021D9C0 (sub_0021D9C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E1630 (Proto 0x001E1630), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0063CF70 (Proto 0x0021D9C0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0063CF70
{
public:
    int sub_0063CF70();
    char m_pad00[0x24];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

int Class_0063CF70::sub_0063CF70()
{
    int r_eax, r_edx, t1;

    r_eax = m_Field24;
    if ((unsigned int)r_eax < (unsigned int)m_Field28) {
        r_edx = -33;
        do {
            *(int*)(r_eax + 8) &= r_edx;
            t1 = m_Field28;
            r_eax += 12;
        } while ((unsigned int)r_eax < (unsigned int)t1);
    }
    return r_eax;
}
