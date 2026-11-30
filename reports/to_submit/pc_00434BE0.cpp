// verify: python portal/verify.py reports/to_submit/pc_00434BE0.cpp --va 0x00434BE0 --bin pc --match 'vfunc_10@FightContext@@|vfunc_10@FightContext@'
// bin: pc
// va: 0x00434BE0
// unit: byte twin of xb 0x00021A60 (FightContext::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FightContext::vfunc_10 (0x00021A60, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041D400();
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
    virtual void vfunc_10(int a1);
};

void FightContext::vfunc_10(int a1)
{
    int r_edi, t2, t6;

    r_edi = a1;
    t2 = vfunc_08(a1);
    if (t2) {
        vfunc_09(((Object*)t2)->sub_0041D400());
    }
    r_edi = *(int*)(r_edi + 12);
    if (r_edi) {
        t6 = *(int*)(r_edi + 8);
        if (t6 == sub_006683B0((int)DAT_00735280)) goto L_45;
        vfunc_10(r_edi);
    }
L_45:
    ;
}
