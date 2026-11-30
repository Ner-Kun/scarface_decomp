// verify: python portal/verify.py reports/to_submit/pc_005CE350.cpp --va 0x005CE350 --bin pc --match 'vfunc_61@HUDTapePlayer@@|vfunc_61@HUDTapePlayer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005CE350
// unit: same source as xb 0x001A1970 (HUDTapePlayer::vfunc_61): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// HUDTapePlayer::vfunc_61 (0x001A1970, 122 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA4
{
    void sub_005C5320();
};

extern "C" char DAT_00754E18[];
extern "C" int DAT_007D5C94;
extern "C" int DAT_00828958;
extern "C" int DAT_00828960;
extern "C" void __cdecl sub_0049AC60(void);
extern "C" void __cdecl sub_0049AC90(int);
extern "C" void __cdecl sub_004A44D0(int);
extern "C" void __stdcall sub_005BA0A0(int);
extern "C" void __cdecl sub_005F0E30(void);

class HUDTapePlayer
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
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61(int a1, bool a2, bool a3);
    char m_pad04[0xA0];
    FieldA4* m_FieldA4; // +0xA4
    FieldA4* m_FieldA8; // +0xA8
};

void HUDTapePlayer::vfunc_61(int a1, bool a2, bool a3)
{
    int t1;

    t1 = DAT_00828960;
    DAT_00828958 = 1;
    if (DAT_00828960) {
        sub_005BA0A0(t1);
    }
    if (m_FieldA4) {
        m_FieldA4->sub_005C5320();
    }
    if (m_FieldA8) {
        m_FieldA8->sub_005C5320();
    }
    if (a2) {
        DAT_007D5C94 = 13;
    }
    sub_0049AC90(a1);
    sub_0049AC60();
    sub_005F0E30();
    if (a3) {
        sub_004A44D0((int)DAT_00754E18);
    }
}
