// verify: python portal/verify.py reports/to_submit/pc_004FADB0.cpp --va 0x004FADB0 --bin pc --match 'sub_004FADB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FADB0
// unit: same source as xb 0x000F2010 (sub_000F2010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FADB0 (0x000F2010, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field39C
{
    int sub_00673C00();
    bool sub_0050C1E0();
    int sub_0050C200();
};

extern "C" char sub_000186A0[];

class Class_004FADB0
{
public:
    int sub_004FADB0(int a1);
    char m_pad00[0x39C];
    Field39C m_Field39C; // +0x39C
    char m_pad39D[0x1D2];
    bool m_Field56F; // +0x56F
};

int Class_004FADB0::sub_004FADB0(int a1)
{
    if (!m_Field39C.sub_0050C1E0()) {
        if (m_Field56F) goto L_38;
        if (m_Field39C.sub_00673C00() != a1) goto L_38;
        return m_Field39C.sub_0050C200();
    }
L_38:
    return (int)sub_000186A0;
}
