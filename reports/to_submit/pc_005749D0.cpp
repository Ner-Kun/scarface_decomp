// verify: python portal/verify.py reports/to_submit/pc_005749D0.cpp --va 0x005749D0 --bin pc --match 'sub_005749D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005749D0
// unit: same source as xb 0x00166060 (sub_00166060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005749D0 (0x00166060, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00435230();
    void sub_0040B750(int, int, int);
};

extern "C" int DAT_007CF5B0;

class Class_005749D0
{
public:
    int sub_005749D0(int a1);
    void sub_00571670(int);
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0xAC];
    int m_Field15C; // +0x15C
    char m_pad160[0x4C];
    int m_Field1AC; // +0x1AC
    char m_pad1B0[0xED];
    bool m_Field29D; // +0x29D
};

int Class_005749D0::sub_005749D0(int a1)
{
    int t1, t2;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        if (m_Field29D) goto L_5B;
        if (!m_FieldAC) goto L_5B;
        if (m_Field15C <= 0) goto L_5B;
        t2 = *(int*)(t1 + 376);
        ((Object*)*(int*)(t1 + 380))->sub_00435230();
        ((Object*)t2)->sub_0040B750(a1, DAT_007CF5B0, 0);
        sub_00571670(0);
    }
L_5B:
    return 0;
}
