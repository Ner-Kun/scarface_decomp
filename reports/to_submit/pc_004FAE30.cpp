// verify: python portal/verify.py reports/to_submit/pc_004FAE30.cpp --va 0x004FAE30 --bin pc --match 'sub_004FAE30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FAE30
// unit: same source as xb 0x000F20B0 (sub_000F20B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FAE30 (0x000F20B0, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field39C
{
    int sub_0050C1F0();
    int sub_00673C00();
    bool sub_0050C1E0();
};

class Class_004FAE30
{
public:
    int sub_004FAE30(int a1);
    char m_pad00[0x39C];
    Field39C m_Field39C; // +0x39C
    char m_pad39D[0x1D2];
    bool m_Field56F; // +0x56F
};

int Class_004FAE30::sub_004FAE30(int a1)
{
    if (!m_Field39C.sub_0050C1E0()) {
        if (m_Field56F) goto L_38;
        if (m_Field39C.sub_00673C00() != a1) goto L_38;
        return m_Field39C.sub_0050C1F0();
    }
L_38:
    return 0;
}
