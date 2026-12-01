// verify: python portal/verify.py reports/to_submit/pc_00485140.cpp --va 0x00485140 --bin pc --match 'sub_00485140' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00485140
// unit: same source as xb 0x000C72C0 (sub_000C72C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00485140 (0x000C72C0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004F1010(void);

class Class_00485140
{
public:
    bool sub_00485140(int a1);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    char m_pad40[0x4];
    int m_Field44; // +0x44
};

bool Class_00485140::sub_00485140(int a1)
{
    if (a1 == 2) {
        if (*(bool*)(sub_004F1010() + 50)) goto L_2A;
    }
    if (!m_Field3C) {
        if (m_Field44) goto L_2A;
        return true;
    }
L_2A:
    return false;
}
