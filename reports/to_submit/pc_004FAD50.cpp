// verify: python portal/verify.py reports/to_submit/pc_004FAD50.cpp --va 0x004FAD50 --bin pc --match 'sub_004FAD50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FAD50
// unit: same source as xb 0x000F1FA0 (sub_000F1FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004FAD50 (0x000F1FA0, 99 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field39C
{
    int sub_00673C00();
    bool sub_0050C1E0();
    int sub_0051EBA0();
};

extern "C" char DAT_0072FC64[];

class Class_004FAD50
{
public:
    int sub_004FAD50(int a1);
    char m_pad00[0x39C];
    Field39C m_Field39C; // +0x39C
    char m_pad39D[0x1D2];
    bool m_Field56F; // +0x56F
};

int Class_004FAD50::sub_004FAD50(int a1)
{
    int t4;

    if (!m_Field39C.sub_0050C1E0()) {
        if (m_Field56F) goto L_59;
        if (m_Field39C.sub_00673C00() != a1) goto L_59;
        t4 = m_Field39C.sub_0051EBA0();
        if (((unsigned char)(*(bool*)(t4 + 3) & 15)) != 1) goto L_59;
        if (!*(bool*)(m_Field39C.sub_0051EBA0() + 36)) goto L_59;
        return m_Field39C.sub_0051EBA0() + 36;
    }
L_59:
    return (int)DAT_0072FC64;
}
