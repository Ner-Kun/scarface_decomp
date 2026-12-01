// verify: python portal/verify.py reports/to_submit/pc_0053FA10.cpp --va 0x0053FA10 --bin pc --match 'sub_0053FA10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053FA10
// unit: same source as xb 0x00131860 (sub_00131860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00116110 (Proto 0x00116110), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053FA10 (Proto 0x00131860, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0053FA10
{
public:
    int sub_0053FA10();
    char m_pad00[0x5C0];
    char m_Field5C0; // +0x5C0
    char m_pad5C1[0x2];
    char m_Field5C3; // +0x5C3
    char m_pad5C4[0x9];
    bool m_Field5CD; // +0x5CD
};

int Class_0053FA10::sub_0053FA10()
{
    int r_eax;
    char t1;

    r_eax = m_Field5CD;
    if ((unsigned char)r_eax) {
        r_eax = 0;
        return r_eax;
    }
    r_eax = 0;
    t1 = m_Field5C3;
    if ((m_Field5C3 + 1) < m_Field5C0) {
        r_eax = (t1 << 4) + (int)this + 116;
    }
    return r_eax;
}
