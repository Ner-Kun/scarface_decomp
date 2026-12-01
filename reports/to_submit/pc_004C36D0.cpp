// verify: python portal/verify.py reports/to_submit/pc_004C36D0.cpp --va 0x004C36D0 --bin pc --match 'sub_004C36D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C36D0
// unit: same source as xb 0x0009CDE0 (sub_0009CDE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C36D0 (0x0009CDE0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004E0FB0();
    bool sub_004E0FD0();
};

class Class_004C36D0
{
public:
    int sub_004C36D0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

int Class_004C36D0::sub_004C36D0()
{
    int r_ebp, r_ebx, r_esi, t1;

    r_ebp = 0;
    t1 = m_Field0C;
    if (m_Field0C <= 0) goto L_3B;
    r_esi = 0;
    r_ebx = t1;
L_13:
    if (!((Object*)m_Field10 + r_esi)->sub_004E0FD0()) {
        if (!((Object*)m_Field10 + r_esi)->sub_004E0FB0()) goto L_30;
    }
    r_ebp += 1;
L_30:
    r_esi += 548;
    r_ebx -= 1;
    if (r_ebx) goto L_13;
L_3B:
    return r_ebp;
}
