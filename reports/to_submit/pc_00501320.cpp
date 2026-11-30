// verify: python portal/verify.py reports/to_submit/pc_00501320.cpp --va 0x00501320 --bin pc --match 'sub_00501320'
// bin: pc
// va: 0x00501320
// unit: byte twin of xb 0x000F8790 (sub_000F8790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00501320 (0x000F8790, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051CD80(int, int);
    int sub_0060D730();
};

extern "C" int DAT_00823A20;
extern "C" int __cdecl sub_00443A00(int);

class Class_00501320
{
public:
    void sub_00501320(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_00501320::sub_00501320(int a1)
{
    int t1, t3;

    if (a1) {
        t1 = ((Object*)a1)->sub_0060D730();
        if (!t1) goto L_34;
        t3 = DAT_00823A20;
        ((Object*)t3)->sub_0051CD80(sub_00443A00(m_Field84), t1);
    }
L_34:
    ;
}
