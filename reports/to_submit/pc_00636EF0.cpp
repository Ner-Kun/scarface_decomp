// verify: python portal/verify.py reports/to_submit/pc_00636EF0.cpp --va 0x00636EF0 --bin pc --match 'sub_00636EF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00636EF0
// unit: same source as xb 0x00217B30 (sub_00217B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001DC010 (Proto 0x001DC010), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00636EF0 (Proto 0x00217B30, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00831664[];

class Class_00636EF0
{
public:
    int sub_00636EF0();
    char m_pad00[0x44];
    bool m_Field44; // +0x44
    char m_pad45[0x2B];
    int m_Field70; // +0x70
};

int Class_00636EF0::sub_00636EF0()
{
    int t1;

    if (m_Field44) {
        t1 = m_Field70;
        if (!m_Field70) goto L_12;
        return t1 + 76;
    }
L_12:
    return (int)DAT_00831664;
}
