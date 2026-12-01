// verify: python portal/verify.py reports/to_submit/pc_004F9D90.cpp --va 0x004F9D90 --bin pc --match 'sub_004F9D90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F9D90
// unit: same source as xb 0x000F1030 (sub_000F1030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F9D90 (0x000F1030, 108 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2AC
{
    int sub_00673C00();
};

struct Object
{
    int sub_00572250();
    bool sub_005729B0();
};

extern "C" int DAT_007CF5B0;

class Class_004F9D90
{
public:
    int sub_004F9D90(int a1, int a2);
    char m_pad00[0x2AC];
    Field2AC m_Field2AC; // +0x2AC
    char m_pad2AD[0x29C];
    bool m_Field549; // +0x549
    char m_pad54A[0x2];
    bool m_Field54C; // +0x54C
    char m_pad54D[0x1];
    bool m_Field54E; // +0x54E
};

int Class_004F9D90::sub_004F9D90(int a1, int a2)
{
    int r_edi;

    r_edi = *(int*)a1;
    if (*(bool*)(a1 + 255)) goto L_65;
    if (m_Field2AC.sub_00673C00()) goto L_65;
    if (!m_Field549) {
        if (!m_Field54C) goto L_41;
    }
    if (m_Field54E) goto L_65;
L_41:
    if (!((Object*)r_edi)->sub_005729B0()) {
        if (((Object*)r_edi)->sub_00572250() <= DAT_007CF5B0) goto L_65;
        return 1;
    }
L_65:
    return 0;
}
