// verify: python portal/verify.py reports/to_submit/pc_004FB670.cpp --va 0x004FB670 --bin pc --match 'sub_004FB670' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FB670
// unit: same source as xb 0x000F2990 (sub_000F2990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004FB670 (0x000F2990, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2AC
{
    int sub_00673C00();
};

struct Object
{
    bool sub_005729B0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004FB670
{
public:
    int sub_004FB670(int a1, int a2);
    char m_pad00[0x84];
    int m_Field84; // +0x84
    char m_pad88[0x224];
    Field2AC m_Field2AC; // +0x2AC
    char m_pad2AD[0x29C];
    bool m_Field549; // +0x549
    char m_pad54A[0x2];
    bool m_Field54C; // +0x54C
    char m_pad54D[0x1];
    bool m_Field54E; // +0x54E
};

int Class_004FB670::sub_004FB670(int a1, int a2)
{
    if (*(bool*)(a1 + 255)) goto L_61;
    if (m_Field2AC.sub_00673C00()) goto L_61;
    if (!m_Field549) {
        if (!m_Field54C) goto L_3E;
    }
    if (m_Field54E) goto L_61;
L_3E:
    if (!((Object*)sub_00443A00(m_Field84))->sub_005729B0()) {
        return 1;
    }
L_61:
    return 0;
}
