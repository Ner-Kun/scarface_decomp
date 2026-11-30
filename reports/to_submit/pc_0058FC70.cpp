// verify: python portal/verify.py reports/to_submit/pc_0058FC70.cpp --va 0x0058FC70 --bin pc --match 'vfunc_08@NISCharacterAnimationAction@@|vfunc_08@NISCharacterAnimationAction@'
// bin: pc
// va: 0x0058FC70
// unit: byte twin of xb 0x0017EC30 (NISCharacterAnimationAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// NISCharacterAnimationAction::vfunc_08 (0x0017EC30, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
    void sub_0040AA60();
};

class NISCharacterAnimationAction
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
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

void NISCharacterAnimationAction::vfunc_08()
{
    int t1, t2, t3, t5, t6;

    t1 = m_Field10;
    if (!m_Field10) goto L_4B;
    t2 = *(int*)(t1 + 428);
    if (!*(int*)(t1 + 428)) goto L_4B;
    t3 = *(int*)(t2 + 376);
    if (*(int*)(t2 + 376)) {
        *(int*)(t3 + 320) = 0;
        ((Object*)t3)->sub_0040AA60();
        t5 = *(int*)(t3 + 12);
        if (!*(int*)(t3 + 12)) goto L_4A;
        t6 = *(int*)(t5 + 12);
        if (!*(int*)(t5 + 12)) goto L_4A;
        ((Object*)t6)->vfunc_08(0, 0);
        *(bool*)(t6 + 36) = false;
    }
L_4A:
L_4B:
    ;
}
