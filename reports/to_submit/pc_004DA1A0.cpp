// verify: python portal/verify.py reports/to_submit/pc_004DA1A0.cpp --va 0x004DA1A0 --bin pc --match 'sub_004DA1A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DA1A0
// unit: same source as xb 0x000B59F0 (sub_000B59F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000A83E0 (Proto 0x000A83E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DA1A0 (Proto 0x000B59F0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DA1A0
{
public:
    int sub_004DA1A0();
    char m_pad00[0x40];
    bool m_Field40; // +0x40
    bool m_Field41; // +0x41
};

int Class_004DA1A0::sub_004DA1A0()
{
    if (!m_Field40) {
        if (m_Field41) goto L_11;
        return 0;
    }
L_11:
    return 1;
}
