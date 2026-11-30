// verify: python portal/verify.py reports/to_submit/pc_00638BB0.cpp --va 0x00638BB0 --bin pc --match 'vfunc_02@ActiveAirplaneObject@@|vfunc_02@ActiveAirplaneObject@'
// bin: pc
// va: 0x00638BB0
// unit: byte twin of xb 0x00219970 (ActiveAirplaneObject::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// ActiveAirplaneObject::vfunc_02 (0x00219970, 162 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_004D5D60(int, int);
    void sub_004D61F0(int);
};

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
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual int vfunc_72(int);
    bool sub_004444E0(int);
};

extern "C" char DAT_0073A460[];
extern "C" char DAT_007643EC[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int);

class ActiveAirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x3C];
    Field48 m_Field48; // +0x48
    char m_pad49[0x607];
    int m_Field650; // +0x650
};

void ActiveAirplaneObject::vfunc_02(int a1)
{
    int local_4, r_edi;

    r_edi = (int)(&m_Field48);
    local_4 = (int)DAT_007643EC;
    m_Field48.sub_004D5D60((int)(&local_4), a1);
    m_Field48.sub_004D61F0(a1);
    if (!sub_00443A00(m_Field08)) goto L_9B;
    r_edi = ((Object*)sub_00443A00(m_Field08))->vfunc_72(1);
    if (r_edi == m_Field650) goto L_9B;
    if (r_edi == 1) {
        if (!((Object*)sub_00443A00(m_Field08))->sub_004444E0(24)) goto L_95;
        sub_00492520(sub_00443A00(m_Field08), r_edi, (int)DAT_0073A460);
    }
L_95:
    m_Field650 = r_edi;
L_9B:
    ;
}
