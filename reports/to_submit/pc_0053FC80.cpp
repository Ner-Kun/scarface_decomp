// verify: python portal/verify.py reports/to_submit/pc_0053FC80.cpp --va 0x0053FC80 --bin pc --match 'sub_0053FC80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053FC80
// unit: same source as xb 0x00131A30 (sub_00131A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001162D0 (Proto 0x001162D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053FC80 (Proto 0x00131A30, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0053FC80
{
public:
    int sub_0053FC80();
    char m_pad00[0x5B8];
    int m_Field5B8; // +0x5B8
    int m_Field5BC; // +0x5BC
    char m_pad5C0[0x6];
    bool m_Field5C6; // +0x5C6
    char m_pad5C7[0x6];
    bool m_Field5CD; // +0x5CD
};

int Class_0053FC80::sub_0053FC80()
{
    if (m_Field5CD) {
        return m_Field5BC;
    }
    if (m_Field5C6) {
        return m_Field5B8;
    }
    return 0;
}
