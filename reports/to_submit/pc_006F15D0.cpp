// verify: python portal/verify.py reports/to_submit/pc_006F15D0.cpp --va 0x006F15D0 --bin pc --match 'sub_006F15D0'
// bin: pc
// va: 0x006F15D0
// unit: byte twin of xb 0x002D3400 (sub_002D3400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00296DC0 (Proto 0x00296DC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006F15D0 (Proto 0x002D3400, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006F15D0
{
public:
    int sub_006F15D0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_006F15D0::sub_006F15D0(int a1)
{
    int r_edx;

    *(int*)a1 = 0;
    r_edx = m_Field04;
    if (!r_edx) {
        m_Field00 = a1;
        m_Field04 = a1;
        return a1;
    }
    *(int*)r_edx = a1;
    m_Field04 = a1;
    return a1;
}
