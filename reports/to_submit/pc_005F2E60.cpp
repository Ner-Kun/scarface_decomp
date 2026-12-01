// verify: python portal/verify.py reports/to_submit/pc_005F2E60.cpp --va 0x005F2E60 --bin pc --match 'sub_005F2E60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F2E60
// unit: same source as xb 0x001D9930 (sub_001D9930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F2E60 (0x001D9930, 112 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA0
{
    void sub_004DF730(int);
};

struct Object
{
    int sub_00636740();
    int sub_004EDDF0(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
};

extern "C" int DAT_00822AF8;

class Class_005F2E60
{
public:
    void sub_005F2E60();
    char m_pad00[0x78];
    int m_Field78; // +0x78
    char m_pad7C[0x18];
    int m_Field94; // +0x94
    int m_Field98; // +0x98
    char m_pad9C[0x4];
    FieldA0 m_FieldA0; // +0xA0
    char m_padA1[0x7B];
    int m_Field11C; // +0x11C
    char m_pad120[0x8];
    int m_Field128; // +0x128
    char m_pad12C[0x114];
    bool m_Field240; // +0x240
};

void Class_005F2E60::sub_005F2E60()
{
    int t2, t3;

    t2 = ((Object*)DAT_00822AF8)->sub_004EDDF0(*(unsigned char*)(m_Field94 + 31) >> 4, (int)this, (int)(&m_Field78), (int)(&m_Field11C), (int)(&m_Field128), 0, 0, 0, 0, 0, 0, -1, 0, 0, 0);
    m_Field98 = t2;
    if (t2) {
        if (!m_Field240) goto L_6E;
        t3 = ((Object*)t2)->sub_00636740();
        if (!t3) goto L_6E;
        m_FieldA0.sub_004DF730(t3);
    }
L_6E:
    ;
}
