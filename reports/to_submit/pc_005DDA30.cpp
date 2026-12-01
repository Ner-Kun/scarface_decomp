// verify: python portal/verify.py reports/to_submit/pc_005DDA30.cpp --va 0x005DDA30 --bin pc --match 'sub_005DDA30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005DDA30
// unit: same source as xb 0x001C6A00 (sub_001C6A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001914D0 (Proto 0x001914D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DDA30 (Proto 0x001C6A00, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DDA30
{
public:
    int sub_005DDA30();
    int m_Field00; // +0x00
    char m_pad04[0x4C];
    bool m_Field50; // +0x50
};

int Class_005DDA30::sub_005DDA30()
{
    if (m_Field50) {
        return m_Field00;
    }
    return 0;
}
