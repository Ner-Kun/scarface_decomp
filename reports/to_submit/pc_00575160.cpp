// verify: python portal/verify.py reports/to_submit/pc_00575160.cpp --va 0x00575160 --bin pc --match 'sub_00575160' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00575160
// unit: same source as xb 0x00166860 (sub_00166860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00575160 (0x00166860, 211 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_004032C0(int);
};

struct Field2AC
{
    int sub_0058BA40();
    void sub_0058DF60();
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
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual void vfunc_74();
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual void vfunc_77();
    virtual bool vfunc_78();
    void sub_005067C0(int);
    void sub_00609DA0(int);
    void sub_0060F680();
};

extern "C" int DAT_00747D2C;
extern "C" int DAT_00747D30;
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int);

class Class_00575160
{
public:
    void sub_00575160();
    bool sub_004444E0(int);
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    char m_padB0[0x38];
    int m_FieldE8; // +0xE8
    char m_padEC[0x70];
    int m_Field15C; // +0x15C
    char m_pad160[0x4C];
    Field1AC* m_Field1AC; // +0x1AC
    char m_pad1B0[0xFC];
    Field2AC m_Field2AC; // +0x2AC
    char m_pad2AD[0x3B];
    int m_Field2E8; // +0x2E8
    char m_pad2EC[0xE0];
    int m_Field3CC; // +0x3CC
};

void Class_00575160::sub_00575160()
{
    int r_ebx, t8, t11;

    r_ebx = m_Field2AC.sub_0058BA40();
    if (!r_ebx) goto L_CF;
    if (!((Object*)r_ebx)->vfunc_78()) goto L_CF;
    ((Object*)r_ebx)->sub_0060F680();
    ((Object*)r_ebx)->sub_00609DA0(0);
    m_Field2AC.sub_0058DF60();
    if (!m_Field2E8) {
        if (!m_FieldAC) goto L_74;
        if (m_Field15C <= 0) goto L_74;
        if (!m_Field1AC) goto L_74;
        m_Field1AC->sub_004032C0(0);
    }
L_74:
    t8 = m_Field3CC;
    if (m_Field3CC) {
        if (sub_004444E0(*(int*)(((int)&DAT_00747D30) + (t8 * 8)))) {
            sub_00492520((int)this, 1, *(int*)(((int)&DAT_00747D2C) + (m_Field3CC * 8)));
        }
        m_Field3CC = 0;
    }
    t11 = sub_00443A00(m_FieldE8);
    if (t11) {
        ((Object*)t11)->sub_005067C0(r_ebx);
    }
L_CF:
    ;
}
