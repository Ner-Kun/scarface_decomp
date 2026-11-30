// verify: python portal/verify.py reports/to_submit/pc_004BB840.cpp --va 0x004BB840 --bin pc --match 'vfunc_30@VarietySlot@@|vfunc_30@VarietySlot@'
// bin: pc
// va: 0x004BB840
// unit: byte twin of xb 0x00096570 (VarietySlot::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VarietySlot::vfunc_30 (0x00096570, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004B9D70(int);
    void sub_004BA130(int, int, int);
    int sub_00673C00();
};

extern "C" char DAT_0073C1B0[];
extern "C" int DAT_0081D6A8;
extern "C" int DAT_0081D6AC;
extern "C" int __cdecl sub_00443700(void);
extern "C" int __cdecl sub_004B9900(void);

class VarietySlot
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    int sub_00444310(int, int);
};

void VarietySlot::vfunc_30()
{
    int t1, t5;

    t1 = sub_004B9900();
    ((Object*)t1)->sub_004B9D70(((Object*)sub_00443700())->sub_00673C00());
    t5 = sub_00444310((int)DAT_0073C1B0, 0);
    if (t5) {
        if (!*(char*)t5) goto L_4B;
        ((Object*)t1)->sub_004BA130(DAT_0081D6A8, DAT_0081D6AC, t5);
    }
L_4B:
    DAT_0081D6AC = 0;
}
