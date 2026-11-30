// verify: python portal/verify.py reports/to_submit/pc_00415020.cpp --va 0x00415020 --bin pc --match 'vfunc_08@Animation360Action@@|vfunc_08@Animation360Action@'
// bin: pc
// va: 0x00415020
// unit: byte twin of xb 0x000E1050 (Animation360Action::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Animation360Action::vfunc_08 (0x000E1050, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_0040AA60();
    void sub_0040AAE0(int);
};

struct Object
{
    void sub_00576330(int);
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);

class Animation360Action
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    Field10* m_Field10; // +0x10
};

void Animation360Action::vfunc_08()
{
    int t4, t5;

    m_Field10->sub_0040AA60();
    m_Field10->sub_0040AAE0(0);
    t4 = sub_00443A00(m_Field0C);
    t5 = DAT_00825A78;
    if (DAT_00825A78) {
        if (t4 != t5) goto L_3A;
        ((Object*)t4)->sub_00576330(16);
        return;
    }
L_3A:
    ((Object*)sub_00443A00(m_Field0C))->sub_00576330(21);
}
