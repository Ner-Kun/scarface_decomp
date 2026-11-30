// verify: python portal/verify.py reports/to_submit/pc_00434C30.cpp --va 0x00434C30 --bin pc --match 'vfunc_11@FightContext@@|vfunc_11@FightContext@'
// bin: pc
// va: 0x00434C30
// unit: byte twin of xb 0x00021AB0 (FightContext::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FightContext::vfunc_11 (0x00021AB0, 79 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E6420();
};

extern "C" char DAT_00735280[];
extern "C" int __cdecl sub_006683B0(int);

class FightContext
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
    virtual int vfunc_08(int);
    virtual void vfunc_09(int);
    virtual void vfunc_10();
    virtual void vfunc_11(int a1);
};

void FightContext::vfunc_11(int a1)
{
    int t1, t2, t5;

    t1 = *(int*)(a1 + 12);
    if (*(int*)(a1 + 12)) {
        t2 = *(int*)(t1 + 8);
        if (t2 == sub_006683B0((int)DAT_00735280)) goto L_2E;
        vfunc_11(t1);
    }
L_2E:
    t5 = vfunc_08(a1);
    if (t5) {
        vfunc_09(((Object*)t5)->sub_006E6420());
    }
}
