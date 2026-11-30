// verify: python portal/verify.py reports/to_submit/pc_005C1E40.cpp --va 0x005C1E40 --bin pc --match 'vfunc_48@TeleportHUD@@|vfunc_48@TeleportHUD@'
// bin: pc
// va: 0x005C1E40
// unit: byte twin of xb 0x001C1D00 (TeleportHUD::vfunc_48): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// TeleportHUD::vfunc_48 (0x001C1D00, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00752B98[];
extern "C" int DAT_00827514;
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_005A3C60(void);

class TeleportHUD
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
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual int vfunc_48();
    char m_pad04[0x6C];
    int m_Field70; // +0x70
    char m_pad74[0x18];
    int m_Field8C; // +0x8C
};

int TeleportHUD::vfunc_48()
{
    int t3;

    sub_005A3C60();
    sub_004922D0((int)DAT_00752B98, 0, 0, 0, -1);
    t3 = DAT_00827514;
    m_Field8C = DAT_00827514;
    m_Field70 = 1;
    return t3;
}
