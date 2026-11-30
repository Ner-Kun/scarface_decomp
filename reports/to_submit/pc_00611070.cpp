// verify: python portal/verify.py reports/to_submit/pc_00611070.cpp --va 0x00611070 --bin pc --match 'sub_00611070'
// bin: pc
// va: 0x00611070
// unit: byte twin of xb 0x001F66A0 (sub_001F66A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00611070 (0x001F66A0, 180 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldE0
{
    void sub_004BF5B0(int);
};

struct Object
{
    void sub_00563350();
    bool sub_0057A770();
    void sub_00612D80();
};

extern "C" char DAT_0073A4CC[];
extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int);
extern "C" int __cdecl sub_00564F80(void);
extern "C" int __cdecl sub_00613670(void);

class Class_00611070
{
public:
    void sub_00611070(int a1);
    bool sub_004444E0(int);
    char m_pad00[0xE0];
    FieldE0 m_FieldE0; // +0xE0
    char m_padE1[0x2F];
    int m_Field110; // +0x110
    char m_pad114[0x2F];
    bool m_Field143; // +0x143
};

void Class_00611070::sub_00611070(int a1)
{
    int r_edi, t4, t6;

    r_edi = (int)(&m_FieldE0);
    if (sub_00443A00(*(int*)((char*)this + 0xE0)) != a1) {
        m_FieldE0.sub_004BF5B0(a1);
        m_Field110 = 0;
        m_Field143 = true;
        t4 = sub_00613670();
        if (t4) {
            ((Object*)t4)->sub_00612D80();
        }
        t6 = sub_00564F80();
        if (t6) {
            ((Object*)t6)->sub_00563350();
        }
        if (!sub_00443A00(*(int*)r_edi)) goto L_AF;
        if (!((Object*)DAT_00825A78)->sub_0057A770()) goto L_AF;
        sub_00443A00(*(int*)r_edi);
        if (!sub_004444E0(19)) goto L_AF;
        sub_00492520(sub_00443A00(*(int*)r_edi), 1, (int)DAT_0073A4CC);
    }
L_AF:
    ;
}
