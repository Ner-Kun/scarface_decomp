// verify: python portal/verify.py reports/to_submit/pc_005D9E50.cpp --va 0x005D9E50 --bin pc --match 'vfunc_42@SystemDialogBox@@|vfunc_42@SystemDialogBox@'
// bin: pc
// va: 0x005D9E50
// unit: byte twin of xb 0x001C3540 (SystemDialogBox::vfunc_42): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SystemDialogBox::vfunc_42 (0x001C3540, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0055F0B0();
    bool sub_0055F0C0();
    void sub_005609C0(int, int, int, int);
    void sub_00560E90(int);
};

extern "C" int DAT_008251A8;

class SystemDialogBox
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
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual bool vfunc_42();
};

bool SystemDialogBox::vfunc_42()
{
    int r_esi;

    r_esi = DAT_008251A8;
    if (r_esi) {
        if (((Object*)r_esi)->sub_0055F0C0()) {
            ((Object*)r_esi)->sub_00560E90(0);
        }
        if (!((Object*)r_esi)->sub_0055F0B0()) goto L_39;
        ((Object*)r_esi)->sub_005609C0(0, 0, 0, 0);
    }
L_39:
    return true;
}
