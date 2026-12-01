// verify: python portal/verify.py reports/to_submit/pc_006E89A0.cpp --va 0x006E89A0 --bin pc --match 'sub_006E89A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E89A0
// unit: same source as xb 0x002419B0 (sub_002419B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FEE70 (Proto 0x001FEE70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E89A0 (Proto 0x002419B0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006E89A0
{
public:
    int sub_006E89A0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_006E89A0::sub_006E89A0(int a1)
{
    *(int*)(a1 + 4) = m_Field04;
    if (!m_Field00) {
        m_Field00 = a1;
        m_Field04 = a1;
        *(int*)a1 = 0;
        m_Field08 += 1;
        return a1;
    }
    *(int*)m_Field04 = a1;
    m_Field04 = a1;
    *(int*)a1 = 0;
    m_Field08 += 1;
    return a1;
}
