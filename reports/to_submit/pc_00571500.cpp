// verify: python portal/verify.py reports/to_submit/pc_00571500.cpp --va 0x00571500 --bin pc --match 'sub_00571500' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00571500
// unit: same source as xb 0x001631F0 (sub_001631F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00571500 (0x001631F0, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_00401490();
};

struct Object
{
    void sub_004015D0();
};

class Class_00571500
{
public:
    int sub_00571500(int a1);
    char m_pad00[0x14];
    Field14 m_Field14; // +0x14
    char m_pad15[0x7];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Class_00571500::sub_00571500(int a1)
{
    int t3;

    m_Field14.sub_00401490();
    if (!*(int*)(a1 + 16)) {
        if (!*(int*)a1) goto L_23;
    }
    ((Object*)a1)->sub_004015D0();
L_23:
    t3 = *(int*)(a1 + 4);
    m_Field1C = *(int*)(a1 + 4);
    m_Field20 = *(int*)(a1 + 8);
    m_Field24 = *(int*)(a1 + 12);
    return t3;
}
