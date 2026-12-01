// verify: python portal/verify.py reports/to_submit/pc_0063B5E0.cpp --va 0x0063B5E0 --bin pc --match 'vfunc_67@CubeVan@@|vfunc_67@CubeVan@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0063B5E0
// unit: same source as xb 0x0021C390 (CubeVan::vfunc_67): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// CubeVan::vfunc_67 (0x0021C390, 82 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field104
{
    void sub_004BF5B0(int);
};

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007B8CBC[];
extern "C" void __stdcall sub_00637CA0(int, int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class CubeVan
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
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67(int a1, int a2);
    char m_pad04[0x100];
    Field104 m_Field104; // +0x104
    char m_pad105[0x7];
    bool m_Field10C; // +0x10C
};

void CubeVan::vfunc_67(int a1, int a2)
{
    sub_00637CA0(a1, a2);
    if (!m_Field10C) {
        if (!((unsigned char)a2)) goto L_4C;
        m_Field104.sub_004BF5B0(sub_007027CC(a1, 0, (int)DAT_007B8C70, (int)DAT_007B8CBC, 0));
        m_Field10C = true;
    }
L_4C:
    ;
}
