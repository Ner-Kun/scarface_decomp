// verify: python portal/verify.py reports/to_submit/pc_0045CCD0.cpp --va 0x0045CCD0 --bin pc --match 'sub_0045CCD0'
// bin: pc
// va: 0x0045CCD0
// what: Walks two linked lists of items held at +0x1B0 and +0x1F8 of the member at +0x30 and, for each one that passes the check, draws it between begin and end calls.
// unit: same class as its Xbox twin xb 0x00042CA0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_0045CCD0 (0x00042CA0, 290 bytes)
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
    virtual void vfunc_18(int);
    virtual void vfunc_19(int, int);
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
    virtual void vfunc_78();
    virtual void vfunc_79();
    virtual void vfunc_80();
    virtual void vfunc_81();
    virtual void vfunc_82();
    virtual void vfunc_83();
    virtual void vfunc_84();
    virtual void vfunc_85();
    virtual void vfunc_86();
    virtual void vfunc_87();
    virtual void vfunc_88();
    virtual void vfunc_89();
    virtual void vfunc_90();
    virtual void vfunc_91();
    virtual void vfunc_92();
    virtual void vfunc_93();
    virtual void vfunc_94();
    virtual void vfunc_95();
    virtual void vfunc_96();
    virtual void vfunc_97();
    virtual void vfunc_98();
    virtual void vfunc_99();
    virtual int vfunc_100(int);
};

extern "C" int DAT_00831684;
extern "C" int DAT_00831688;
extern "C" int __cdecl sub_00461AD0(void);

class Class_0045CCD0
{
public:
    void sub_0045CCD0();
    bool sub_0045B110(int, int, int);
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

void Class_0045CCD0::sub_0045CCD0()
{
    int local_4, local_8, r_esi, t3, t6, t13, t15;

    local_8 = sub_00461AD0();
    r_esi = *(int*)(m_Field30 + 432);
    if (r_esi) {
        t3 = ((Object*)DAT_00831684)->vfunc_100(267);
        local_4 = t3;
        ((Object*)t3)->vfunc_12();
        do {
            t6 = *(int*)*(int*)(r_esi + 80);
            if (sub_0045B110(local_8, *(int*)(r_esi + 80), r_esi + 8)) {
                ((Object*)*(int*)DAT_00831688)->vfunc_17(0);
                ((Object*)*(int*)DAT_00831688)->vfunc_19(0, r_esi + 8);
                ((Object*)t6)->vfunc_08();
                ((Object*)*(int*)DAT_00831688)->vfunc_18(0);
            }
            r_esi = *(int*)r_esi;
        } while (r_esi);
        ((Object*)local_4)->vfunc_13();
    }
    t13 = sub_00461AD0();
    r_esi = *(int*)(m_Field30 + 504);
    local_4 = t13;
    if (r_esi) {
        ((Object*)DAT_00831684)->vfunc_100(267);
        do {
            t15 = *(int*)*(int*)(r_esi + 80);
            if (sub_0045B110(local_4, *(int*)(r_esi + 80), r_esi + 8)) {
                ((Object*)*(int*)DAT_00831688)->vfunc_17(0);
                ((Object*)*(int*)DAT_00831688)->vfunc_19(0, r_esi + 8);
                ((Object*)t15)->vfunc_08();
                ((Object*)*(int*)DAT_00831688)->vfunc_18(0);
            }
            r_esi = *(int*)r_esi;
        } while (r_esi);
    }
}
