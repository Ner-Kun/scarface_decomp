// verify: python portal/verify.py reports/to_submit/pc_006E8930.cpp --va 0x006E8930 --bin pc --match 'sub_006E8930' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E8930
// unit: same source as xb 0x00241940 (sub_00241940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FEE00 (Proto 0x001FEE00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E8930 (Proto 0x00241940, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006E8930
{
public:
    int sub_006E8930();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_006E8930::sub_006E8930()
{
    int r_eax, t1;

    r_eax = m_Field00;
    if (r_eax == m_Field04) {
        t1 = m_Field08 - 1;
        m_Field00 = 0;
        m_Field04 = 0;
        m_Field08 = t1;
        return r_eax;
    }
    m_Field00 = *(int*)r_eax;
    m_Field08 -= 1;
    return r_eax;
}
