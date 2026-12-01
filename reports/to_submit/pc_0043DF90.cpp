// verify: python portal/verify.py reports/to_submit/pc_0043DF90.cpp --va 0x0043DF90 --bin pc --match 'sub_0043DF90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043DF90
// unit: same source as xb 0x000CBB80 (sub_000CBB80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043DF90 (0x000CBB80, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00668380(int);
};

class Class_0043DF90
{
public:
    int sub_0043DF90(int a1);
    char m_pad00[0x194];
    int m_Field194; // +0x194
};

int Class_0043DF90::sub_0043DF90(int a1)
{
    int r_edi, r_esi;

    r_esi = 0;
    r_edi = (int)(&m_Field194);
L_12:
    if (!((Object*)a1)->sub_00668380(r_edi)) {
        r_esi += 1;
        r_edi += 8;
        if ((unsigned int)r_esi < (unsigned int)15) goto L_12;
        return 0;
    }
    return *(int*)((int)this + (r_esi * 8) + 408);
}
