// verify: python portal/verify.py reports/to_submit/pc_005067C0.cpp --va 0x005067C0 --bin pc --match 'sub_005067C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005067C0
// unit: same source as xb 0x000FE030 (sub_000FE030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005067C0 (0x000FE030, 131 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051CD80(int, int);
    int sub_00575CE0();
    int sub_0060D730();
};

extern "C" int DAT_00823A20;
extern "C" int __cdecl sub_00443A00(int);

class Class_005067C0
{
public:
    void sub_005067C0(int a1);
    void sub_005021C0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
    char m_pad88[0x19C];
    int m_Field224; // +0x224
    char m_pad228[0xF4];
    int m_Field31C; // +0x31C
    char m_pad320[0x241];
    bool m_Field561; // +0x561
};

void Class_005067C0::sub_005067C0(int a1)
{
    int t6, t7, t9;

    if (!sub_00443A00(m_Field224)) {
        if (!sub_00443A00(m_Field31C)) goto L_3A;
    }
    if (m_Field561) {
        sub_005021C0();
    }
L_3A:
    t6 = ((Object*)sub_00443A00(m_Field84))->sub_00575CE0();
    if (t6) {
        t7 = ((Object*)t6)->sub_0060D730();
        if (!t7) goto L_7F;
        t9 = DAT_00823A20;
        ((Object*)t9)->sub_0051CD80(sub_00443A00(m_Field84), t7);
    }
L_7F:
    ;
}
