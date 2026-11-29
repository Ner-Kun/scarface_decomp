// bin: xb
// va: 0x002A0840
// what: Ends a pass of the other two-pass mode: writes all of colour and alpha again, clears its mark, then clears the shader (pass 0) or sets mode 3.
// tool: Claude Opus 5.5 (from the bytes, beside the matched vfunc_10)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Clears the current shader (forgets it and tells the old one).
extern "C" void __cdecl sub_0029A8E0();
extern "C" bool DAT_004BD4DA;
extern "C" bool DAT_004BD4DB;
extern "C" bool DAT_004BD4DC;
extern "C" bool DAT_004BD4DD;

namespace pure3d {

class d3dContext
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
    virtual void vfunc_65(int r, int g, int b, int a); // +0x104: the colour write (red, green, blue, alpha)
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69(int mode);                    // +0x114
};

class d3dExtXboxControl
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
    virtual void vfunc_11(int pass);
    virtual void vfunc_12();
    virtual void vfunc_13();
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_11(int pass)
{
    vfunc_07();
    if (!pass)
    {
        m_Context->vfunc_65(1, 1, 1, 1);
        DAT_004BD4DA = false;
        sub_0029A8E0();
        return;
    }
    m_Context->vfunc_65(1, 1, 1, 1);
    DAT_004BD4DB = false;
    m_Context->vfunc_69(3);
}

}
