// verify: python portal/verify.py reports/to_submit/pc_0058D560.cpp --va 0x0058D560 --bin pc --match 'sub_0058D560'
// bin: pc
// va: 0x0058D560
// unit: byte twin of xb 0x0017CAA0 (sub_0017CAA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0058D560 (0x0017CAA0, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_006404A0(int);

class Class_0058D560
{
public:
    void sub_0058D560();
    void sub_0058B6C0(int);
    void sub_0058BFE0(int);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_0058D560::sub_0058D560()
{
    int t3;

    if (!sub_00443A00(m_Field04)) {
        t3 = DAT_00825A78;
        if (!DAT_00825A78) goto L_2B;
        if (m_Field08 != t3) goto L_2B;
        sub_006404A0(81);
    }
L_2B:
    sub_0058BFE0(1);
    sub_0058B6C0(sub_00443A00(m_Field04));
}
