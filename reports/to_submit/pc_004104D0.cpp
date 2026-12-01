// verify: python portal/verify.py reports/to_submit/pc_004104D0.cpp --va 0x004104D0 --bin pc --match 'vfunc_15@WeaponGroupCondition@@|vfunc_15@WeaponGroupCondition@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004104D0
// unit: same source as xb 0x000DDA30 (WeaponGroupCondition::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WeaponGroupCondition::vfunc_15 (Proto 0x000CBD00), which was matched first;
// its addresses and names were swapped for this function's.

// WeaponGroupCondition::vfunc_15 (Proto 0x000DDA30, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00572CC0();
};

extern "C" int DAT_007BC450[];
extern "C" int __cdecl sub_00443A00(int);

class WeaponGroupCondition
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual bool vfunc_15(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

bool WeaponGroupCondition::vfunc_15(int a1, int a2)
{
    int t2;

    if (a1) {
        t2 = sub_00443A00(*(int*)(a1 + 28));
        if (!t2) goto L_37;
        return m_Field10 == DAT_007BC450[((Object*)t2)->sub_00572CC0()];
    }
L_37:
    return false;
}
