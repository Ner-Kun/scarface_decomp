// verify: python portal/verify.py reports/to_submit/pc_005293B0.cpp --va 0x005293B0 --bin pc --match 'sub_005293B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005293B0
// unit: same source as xb 0x0011E050 (sub_0011E050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102E80 (Proto 0x00102E80), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005293B0 (Proto 0x0011E050, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_005293B0
{
public:
    int sub_005293B0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

int Class_005293B0::sub_005293B0(int a1)
{
    if (m_Field0C) {
        if ((*(int*)(DAT_0080AC04 + 44) - m_Field08) > a1) goto L_20;
        return 1;
    }
L_20:
    return 0;
}
