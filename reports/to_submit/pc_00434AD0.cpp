// verify: python portal/verify.py reports/to_submit/pc_00434AD0.cpp --va 0x00434AD0 --bin pc --match 'vfunc_09@FightContext@@|vfunc_09@FightContext@'
// bin: pc
// va: 0x00434AD0
// unit: byte twin of xb 0x00021980 (FightContext::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Field0C
{
    int sub_00402D20();
};

extern "C" char DAT_00731054[];
extern "C" void __cdecl sub_00491A70(int, int, int);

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
    virtual void vfunc_08();
    virtual void vfunc_09(int a1);
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void FightContext::vfunc_09(int a1)
{
    int t1;

    t1 = m_Field0C->sub_00402D20();
    if (a1) {
        if (!*(char*)a1) goto L_24;
        sub_00491A70((int)DAT_00731054, t1, a1);
    }
L_24:
    ;
}
