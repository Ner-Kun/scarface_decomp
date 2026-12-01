// verify: python portal/verify.py reports/to_submit/pc_006E8900.cpp --va 0x006E8900 --bin pc --match 'sub_006E8900' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E8900
// unit: same source as xb 0x00241910 (sub_00241910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FEDD0 (Proto 0x001FEDD0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006E8900 (Proto 0x00241910, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006E8900
{
public:
    void sub_006E8900(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_006E8900::sub_006E8900(int a1)
{
    int r_edx;

    *(int*)a1 = 0;
    r_edx = m_Field04;
    if (!r_edx) {
        m_Field00 = a1;
        m_Field04 = a1;
        m_Field08 += 1;
        return;
    }
    *(int*)r_edx = a1;
    m_Field04 = a1;
    m_Field08 += 1;
}
