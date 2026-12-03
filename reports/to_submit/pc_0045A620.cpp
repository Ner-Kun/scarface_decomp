// verify: python portal/verify.py reports/to_submit/pc_0045A620.cpp --va 0x0045A620 --bin pc --match 'sub_0045A620'
// bin: pc
// va: 0x0045A620
// what: Gets extension 0x200200 from the global context, begins it, runs two steps on each item of the member list at +0x378, then ends it.
// unit: same class as its Xbox twin xb 0x0003F740; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; one virtual slot lower on PC, extension id 0x200200 listed in reports/numbers_not_addresses.json
// tool: claude-opus-5-5

// sub_0045A620 (0x0003F740, 95 bytes)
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
    virtual void vfunc_06(int);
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
    void sub_0046F030();
    void sub_0046F0F0();
};

extern "C" int DAT_00831684;
extern "C" char sub_00200200[];

class Class_0045A620
{
public:
    void sub_0045A620();
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

void Class_0045A620::sub_0045A620()
{
    int r_ebx, r_esi, t5;

    r_esi = *(int*)(m_Field30 + 888);
    r_ebx = ((Object*)DAT_00831684)->vfunc_100(0x200200);
    ((Object*)r_ebx)->vfunc_06(0);
    ((Object*)r_ebx)->vfunc_01();
    if (r_esi) {
        do {
            t5 = *(int*)*(int*)(r_esi + 80);
            ((Object*)*(int*)*(int*)(r_esi + 80))->sub_0046F030();
            ((Object*)t5)->vfunc_08();
            ((Object*)t5)->sub_0046F0F0();
            r_esi = *(int*)r_esi;
        } while (r_esi);
    }
    ((Object*)r_ebx)->vfunc_02();
}
