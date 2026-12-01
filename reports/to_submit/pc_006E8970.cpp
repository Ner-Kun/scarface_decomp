// verify: python portal/verify.py reports/to_submit/pc_006E8970.cpp --va 0x006E8970 --bin pc --match 'sub_006E8970' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E8970
// unit: same source as xb 0x00241980 (sub_00241980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FEE40 (Proto 0x001FEE40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E8970 (Proto 0x00241980, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006E8970
{
public:
    int sub_006E8970(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_006E8970::sub_006E8970(int a1)
{
    int r_edx;

    r_edx = m_Field00;
    *(int*)a1 = r_edx;
    r_edx = m_Field00;
    if (!r_edx) {
        m_Field04 = a1;
        m_Field00 = a1;
        *(int*)(a1 + 4) = r_edx;
        m_Field08 += 1;
        return a1;
    }
    *(int*)(r_edx + 4) = a1;
    m_Field00 = a1;
    *(int*)(a1 + 4) = 0;
    m_Field08 += 1;
    return a1;
}
