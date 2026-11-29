// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/d3dExtXboxControl.cpp (40 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 40 of 41 functions matched (97.56%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_01 (0x002A0700, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtTODFactor::vfunc_04 (0x00263ED0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x002A0700
// what: Stores a value in the global at 0x0045C340.
// tool: Claude Opus 5.5 (generated from the shape 'set int global (framed)', checked on decomp.me preset 266 by example)
#pragma optimize("y", off)

extern "C" int DAT_0045C340;

void __stdcall sub_002A0700(int value)
{
    DAT_0045C340 = value;
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_02 (0x002A0710, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtTODFactor::vfunc_04 (0x00263ED0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x002A0710
// what: Stores a value in the global at 0x0045C344.
// tool: Claude Opus 5.5 (generated from the shape 'set int global (framed)', checked on decomp.me preset 266 by example)
#pragma optimize("y", off)

extern "C" int DAT_0045C344;

void __stdcall sub_002A0710(int value)
{
    DAT_0045C344 = value;
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_04 (0x002A0720, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_03 (Proto 0x00264540), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x002A0720
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dExtXboxControl::vfunc_04 (Proto 0x002A0720, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0045F7EC;
extern "C" void __stdcall sub_0032DDB0(int);
extern "C" void __stdcall sub_0032DE10(int);

namespace pure3d {

class d3dExtXboxControl
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};

void d3dExtXboxControl::vfunc_04()
{
    sub_0032DE10(0);
    if (DAT_0045F7EC) {
        sub_0032DDB0(2);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_08 (0x002A0740, 77 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts a two-pass mode: pass 0 writes colour only, the other pass alpha only, each marking its pass as running.
// ============================================================================
// bin: xb
// va: 0x002A0740
// what: Starts a two-pass mode: pass 0 writes colour only, the other pass alpha only, each marking its pass as running.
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
    virtual void vfunc_08(int pass);
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_08(int pass)
{
    vfunc_12();
    if (!pass)
    {
        m_Context->vfunc_65(1, 1, 1, 0);
        DAT_004BD4DC = true;
        return;
    }
    m_Context->vfunc_65(0, 0, 0, 1);
    DAT_004BD4DD = true;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_09 (0x002A0790, 74 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Ends a pass of that two-pass mode: writes all of colour and alpha again and clears the pass's mark; after pass 0 it also clears the current shader.
// ============================================================================
// bin: xb
// va: 0x002A0790
// what: Ends a pass of that two-pass mode: writes all of colour and alpha again and clears the pass's mark; after pass 0 it also clears the current shader.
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
    virtual void vfunc_09(int pass);
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_09(int pass)
{
    vfunc_13();
    if (!pass)
    {
        m_Context->vfunc_65(1, 1, 1, 1);
        DAT_004BD4DC = false;
        sub_0029A8E0();
        return;
    }
    m_Context->vfunc_65(1, 1, 1, 1);
    DAT_004BD4DD = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_10 (0x002A07E0, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002A07E0
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dExtXboxControl::vfunc_10 (0x002A07E0, 90 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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
    virtual void vfunc_65(int, int, int, int);
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69(int);
};

extern "C" bool DAT_004BD4DA;
extern "C" bool DAT_004BD4DB;

namespace pure3d {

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
    virtual void vfunc_10(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void d3dExtXboxControl::vfunc_10(int a1)
{
    int r_ecx;

    r_ecx = (int)this;
    vfunc_06();
    r_ecx = m_Field0C;
    if (!a1) {
        ((Object*)r_ecx)->vfunc_65(1, 1, 1, 0);
        DAT_004BD4DA = true;
        return;
    }
    ((Object*)r_ecx)->vfunc_65(0, 0, 0, 1);
    DAT_004BD4DB = true;
    r_ecx = m_Field0C;
    ((Object*)r_ecx)->vfunc_69(6);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_11 (0x002A0840, 87 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Ends a pass of the other two-pass mode: writes all of colour and alpha again, clears its mark, then clears the shader (pass 0) or sets mode 3.
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_07 (0x002A08A0, 23 B)
// By: lemiur | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Turns off four global on/off switches of the Xbox render control.
// ============================================================================
// bin: xb
// va: 0x002A08A0
// what: Turns off four global on/off switches of the Xbox render control.
// tool: Claude Opus 5.5 (symcov hint: MemCard_SaveInit())
// pure3d::d3dExtXboxControl::vfunc_07 (0x002A08A0)
// Class shape from reports/classes/xb/pure3d__d3dExtXboxControl.h.
extern "C" bool DAT_004BD4CD;
extern "C" bool DAT_004BD4CE;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;
namespace pure3d {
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
    virtual void vfunc_27(int a1);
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
    virtual void vfunc_48(int a1);
    virtual void vfunc_49();
};
}

namespace pure3d {

// Clears the four switches.
void d3dExtXboxControl::vfunc_07()
{
    DAT_004BD4CD = false;
    DAT_004BD4CF = false;
    DAT_004BD4CE = false;
    DAT_004BD4D1 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_15 (0x002A08C0, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_10 (Proto 0x00264590), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x002A08C0
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dExtXboxControl::vfunc_15 (Proto 0x002A08C0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_004BD4CD;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual bool vfunc_15();
};

bool d3dExtXboxControl::vfunc_15()
{
    DAT_004BD4CD = false;
    DAT_004BD4D1 = false;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_18 (0x002A08D0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_18 (0x002A08D0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_0032EBF0(int);
};

namespace pure3d {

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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

void d3dExtXboxControl::vfunc_18()
{
    vfunc_16();
    m_Field08->sub_0032EBF0(*(int*)((int)m_Field08 + 20));
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_19 (0x002A08F0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_19 (0x002A08F0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
};

void d3dExtXboxControl::vfunc_19()
{
    vfunc_17();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_17 (0x002A0900, 23 B)
// By: lemiur | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_07 (0x002A08A0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x002A0900
// what: Turns off four global on/off switches of the Xbox render control.
// tool: Claude Opus 5.5 (symcov hint: MemCard_SaveInit())
// pure3d::d3dExtXboxControl::vfunc_17 (0x002A0900)
// Class shape from reports/classes/xb/pure3d__d3dExtXboxControl.h.
extern "C" bool DAT_004BD4D0;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4CD;
extern "C" bool DAT_004BD4CE;
namespace pure3d {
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
};
}

namespace pure3d {

// Clears the four switches.
void d3dExtXboxControl::vfunc_17()
{
    DAT_004BD4D0 = false;
    DAT_004BD4CD = false;
    DAT_004BD4CF = false;
    DAT_004BD4CE = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_21 (0x002A0920, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_21 (0x002A0920, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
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
    virtual void vfunc_65(int, int, int, int);
};

extern "C" bool DAT_004BD4CD;
extern "C" bool DAT_004BD4CE;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void d3dExtXboxControl::vfunc_21()
{
    DAT_004BD4CD = false;
    DAT_004BD4CF = false;
    DAT_004BD4CE = false;
    DAT_004BD4D1 = false;
    m_Field0C->vfunc_65(1, 1, 1, 1);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_25 (0x002A0E60, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_25 (0x002A0E60, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0045C348;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_25()
{
    DAT_0045C348 = false;
    DAT_004BD4D1 = false;
    DAT_004BD4CF = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_27 (0x002A0E80, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_27 (0x002A0E80, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0045C348;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
    virtual void vfunc_27(int a1);
};

void d3dExtXboxControl::vfunc_27(int a1)
{
    DAT_0045C348 = true;
    DAT_004BD4D1 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_45 (0x002A0EA0, 100 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Ends the multisample pass mode: pass 0 writes all colour and turns multisample antialiasing and its target mode off; the other calls context slot 71.
// ============================================================================
// bin: xb
// va: 0x002A0EA0
// what: Ends the multisample pass mode: pass 0 writes all colour and turns multisample antialiasing and its target mode off; the other calls context slot 71.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" bool DAT_004BD4D1;   // the fog constant is already loaded
extern "C" bool DAT_004BD4D9;
extern "C" void __stdcall D3DDevice_SetRenderState_MultiSampleAntiAlias(unsigned long value);
extern "C" void __stdcall D3DDevice_SetRenderState_MultiSampleRenderTargetMode(unsigned long value);

namespace math {

class Vector
{
public:
    float x;
    float y;
    float z;
};

}

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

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
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71(int a);
    char m_pad004[0x218];
    Field21C* m_Field21C;    // +0x21C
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
    virtual void vfunc_45(int pass);
    void sub_002A0950(int unused);
    void sub_002A1090(int unused);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_45(int pass)
{
    DAT_004BD4D1 = false;
    if (!pass)
    {
        DAT_004BD4D9 = false;
        m_Context->vfunc_65(1, 1, 1, 1);
        D3DDevice_SetRenderState_MultiSampleAntiAlias(0);
        D3DDevice_SetRenderState_MultiSampleRenderTargetMode(0);
        return;
    }
    m_Context->vfunc_71(1);
    m_Context->vfunc_65(1, 1, 1, 1);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_29 (0x002A0F10, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_29 (0x002A0F10, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0045C348;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_29()
{
    DAT_0045C348 = true;
    DAT_004BD4D1 = false;
    DAT_004BD4CF = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_34 (0x002A0F30, 15 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_25 (Proto 0x00264AA0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtXboxControl::vfunc_34 (Proto 0x002A0F30, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0032DDB0(int);
extern "C" void __stdcall sub_0032DE10(int);

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_34()
{
    sub_0032DE10(0);
    sub_0032DDB0(2);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_05 (0x002A0F40, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_04 (Proto 0x00264560), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtXboxControl::vfunc_05 (Proto 0x002A0F40, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0032DDB0(int);

namespace pure3d {

class d3dExtXboxControl
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};

void d3dExtXboxControl::vfunc_05()
{
    sub_0032DDB0(0);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_42 (0x002A0F50, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_42 (0x002A0F50, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_004BD4DE;

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_42()
{
    DAT_004BD4DE = true;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_43 (0x002A0F60, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_43 (0x002A0F60, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_004BD4DE;

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_43()
{
    DAT_004BD4DE = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_36 (0x002A0F70, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_36 (0x002A0F70, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0032DE10(int);

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_36()
{
    vfunc_12();
    sub_0032DE10(0);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_37 (0x002A0F80, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_37 (0x002A0F80, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0032DDB0(int);

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_37()
{
    vfunc_13();
    sub_0032DDB0(0);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_03 (0x002A0F90, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002A0F90
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dExtXboxControl::vfunc_03 (0x002A0F90, 25 bytes)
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
    virtual int vfunc_08();
};

namespace pure3d {

class d3dExtXboxControl
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int d3dExtXboxControl::vfunc_03()
{
    return ((Object*)*(int*)(m_Field0C + 540))->vfunc_08() == 720;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_22 (0x002A0FB0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Switches a global flag on.
// ============================================================================
// bin: xb
// va: 0x002A0FB0
// what: Switches a global flag on.
// tool: Claude Fable 5.2 (look-alike of 0x002A0F50, names and addresses swapped)
// pure3d::d3dExtXboxControl::vfunc_22 (0x002A0FB0, 8 bytes)
extern "C" bool DAT_0045C348;

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_22()
{
    DAT_0045C348 = true;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_23 (0x002A0FC0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Switches a global flag off.
// ============================================================================
// bin: xb
// va: 0x002A0FC0
// what: Switches a global flag off.
// tool: Claude Fable 5.2 (look-alike of 0x002A0F60, names and addresses swapped)
// pure3d::d3dExtXboxControl::vfunc_23 (0x002A0FC0, 8 bytes)
extern "C" bool DAT_0045C348;

namespace pure3d {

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
};

void d3dExtXboxControl::vfunc_23()
{
    DAT_0045C348 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_41 (0x002A0FD0, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_41 (0x002A0FD0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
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
    virtual void vfunc_30(int, int, int, int);
};

extern "C" bool DAT_004BD4CE;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

void d3dExtXboxControl::vfunc_41()
{
    DAT_004BD4CF = false;
    DAT_004BD4CE = false;
    DAT_004BD4D1 = false;
    m_Field0C->vfunc_30(m_Field10, m_Field14, m_Field1C, m_Field18);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_46 (0x002A1010, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002A1010
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dExtXboxControl::vfunc_46 (0x002A1010, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" bool DAT_0045C368;
extern "C" int DAT_004BD4E0;
extern "C" int __cdecl sub_0002FAD0(int, int);

namespace pure3d {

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
    virtual void vfunc_46(bool a1);
};

void d3dExtXboxControl::vfunc_46(bool a1)
{
    DAT_0045C368 = a1;
    if (a1) {
        DAT_004BD4E0 = sub_0002FAD0(0, 50);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_47 (0x002A1040, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gives back a direction the Xbox extensions keep (the vector at 0x4BD4E8).
// ============================================================================
// bin: xb
// va: 0x002A1040
// what: Gives back a direction the Xbox extensions keep (the vector at 0x4BD4E8).
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)



namespace math {

class Vector
{
public:
    float x;
    float y;
    float z;
};

}

extern "C" math::Vector DAT_004BD4E8;

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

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
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    char m_pad004[0x218];
    Field21C* m_Field21C;    // +0x21C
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
    virtual math::Vector vfunc_47();
    void sub_002A0950(int unused);
    void sub_002A1090(int unused);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

math::Vector d3dExtXboxControl::vfunc_47()
{
    return DAT_004BD4E8;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_48 (0x002A1070, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_48 (0x002A1070, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_004BD4E4;

namespace pure3d {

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
    virtual void vfunc_48(int a1);
};

void d3dExtXboxControl::vfunc_48(int a1)
{
    DAT_004BD4E4 = true;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_49 (0x002A1080, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::InstanceRenderable::vfunc_10 (0x00054F90), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtXboxControl::vfunc_49 (0x002A1080, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0029A8E0(void);

namespace pure3d {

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
    virtual void vfunc_49();
};

void d3dExtXboxControl::vfunc_49()
{
    sub_0029A8E0();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_24 (0x002A1130, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_24 (0x002A1130, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00265390(int, int);
};

extern "C" bool DAT_0045C348;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
    void sub_002A0A80(int, int);
    void sub_002A1090(int);
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void d3dExtXboxControl::vfunc_24()
{
    int t1;

    DAT_0045C348 = true;
    DAT_004BD4D1 = true;
    DAT_004BD4CF = true;
    t1 = *(int*)(*(int*)((int)m_Field0C + 540) + 16);
    sub_002A1090(*(int*)(*(int*)((int)m_Field0C + 540) + 16));
    m_Field0C->sub_00265390(1, 1);
    sub_002A0A80(t1, 0);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_44 (0x002A1180, 119 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x002A1180
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dExtXboxControl::vfunc_44 (0x002A1180, 119 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

struct Field0C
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
    virtual void vfunc_65(int, int, int, int);
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71(int);
};

extern "C" bool DAT_004BD4D1;
extern "C" bool DAT_004BD4D9;
extern "C" void __stdcall sub_0032DDE0(int);
extern "C" void __stdcall sub_0032DE10(int);

namespace pure3d {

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
    virtual void vfunc_44(int a1);
    void sub_002A1090(int);
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void d3dExtXboxControl::vfunc_44(int a1)
{
    DAT_004BD4D1 = true;
    if (!a1) {
        DAT_004BD4D9 = true;
        m_Field0C->vfunc_65(0, 0, 0, 1);
        sub_0032DE10(0);
        sub_0032DDE0(2);
    } else {
        m_Field0C->vfunc_71(0);
        m_Field0C->vfunc_65(1, 1, 1, 0);
    }
    sub_002A1090(*(int*)(*(int*)((int)m_Field0C + 540) + 16));
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_28 (0x002A1230, 77 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_28 (0x002A1230, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00265390(int, int);
};

extern "C" bool DAT_0045C348;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;
extern "C" bool DAT_004BD4D8;

namespace pure3d {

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
    void sub_002A0A80(int, int);
    void sub_002A1090(int);
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void d3dExtXboxControl::vfunc_28()
{
    int t1;

    DAT_0045C348 = false;
    DAT_004BD4D8 = false;
    DAT_004BD4D1 = true;
    DAT_004BD4CF = true;
    t1 = *(int*)(*(int*)((int)m_Field0C + 540) + 16);
    sub_002A1090(*(int*)(*(int*)((int)m_Field0C + 540) + 16));
    m_Field0C->sub_00265390(1, 1);
    sub_002A0A80(t1, 0);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_40 (0x002A1280, 148 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts the Xbox control extension's pass: marks the constants as loaded, sends the lights, then sets four context values back with an offset.
// ============================================================================
// bin: xb
// va: 0x002A1280
// what: Starts the Xbox control extension's pass: marks the constants as loaded, sends the lights, then sets four context values back with an offset.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" float DAT_0045F818;
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CE;   // the light directions and the global term are already loaded
extern "C" bool DAT_004BD4CF;   // the light colours are already loaded
extern "C" bool DAT_004BD4D1;   // the blend constant is already loaded

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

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
    virtual void vfunc_30(float a, float b, float c, float d); // +0x78
    virtual void vfunc_31(float* a, float* b, float* c, float* d); // +0x7C
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    char m_pad004[0x218];
    Field21C* m_Field21C;    // +0x21C
};

class d3dExtXboxControl
{
public:
    virtual void vfunc_40();
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
    float m_Field10;         // +0x10
    float m_Field14;         // +0x14
    float m_Field18;         // +0x18
    float m_Field1C;         // +0x1C
};

void d3dExtXboxControl::vfunc_40()
{
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    DAT_004BD4D1 = true;
    m_Context->sub_00265390(true, true);
    int a = m_Context->m_Field21C->m_Field10;
    sub_002A1090(a);
    sub_002A0A80(a, false);
    m_Context->vfunc_31(&m_Field10, &m_Field14, &m_Field1C, &m_Field18);
    m_Context->vfunc_30(DAT_0045F818 + m_Field10, m_Field14, m_Field1C, m_Field18);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_06 (0x002A1370, 85 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtXboxControl::vfunc_06 (0x002A1370, 85 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00265390(int, int);
};

extern "C" bool DAT_004BD4CD;
extern "C" bool DAT_004BD4CE;
extern "C" bool DAT_004BD4CF;
extern "C" bool DAT_004BD4D1;

namespace pure3d {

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
    void sub_002A0950(int);
    void sub_002A0A80(int, int);
    void sub_002A1090(int);
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void d3dExtXboxControl::vfunc_06()
{
    int t1;

    DAT_004BD4CD = false;
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    DAT_004BD4D1 = true;
    t1 = *(int*)(*(int*)((int)m_Field0C + 540) + 16);
    sub_002A0950(*(int*)(*(int*)((int)m_Field0C + 540) + 16));
    sub_002A1090(t1);
    m_Field0C->sub_00265390(1, 1);
    sub_002A0A80(t1, 1);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_12 (0x002A13D0, 135 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts an Xbox control extension pass with its own matrices: sends the constant (0, 0.5, 1, 1/255), its set-up, the lights and the light constants.
// ============================================================================
// bin: xb
// va: 0x002A13D0
// what: Starts an Xbox control extension pass with its own matrices: sends the constant (0, 0.5, 1, 1/255), its set-up, the lights and the light constants.
// tool: Claude Opus 5.5 (from the bytes, beside the matched vfunc_06)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4CE;   // the light directions and the global term are already loaded
extern "C" bool DAT_004BD4CF;   // the light colours are already loaded
extern "C" bool DAT_004BD4D1;   // the blend constant is already loaded

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

class d3dContext
{
public:
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    char m_pad000[0x21C];
    Field21C* m_Field21C;    // +0x21C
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    void sub_002A0950(int a);
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_12()
{
    DAT_004BD4CD = false;
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    DAT_004BD4D1 = true;
    int a = m_Context->m_Field21C->m_Field10;
    float c[4] = { 0.0f, 0.5f, 1.0f, 1.0f / 255.0f };
    sub_0032E5F0(0x60, c);
    sub_002A0950(a);
    sub_002A1090(a);
    m_Context->sub_00265390(true, true);
    sub_002A0A80(a, true);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_14 (0x002A1460, 99 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts an Xbox control pass with its own matrices and fog: sends the constant (0, 0.5, 1, 1/255), then the matrix and fog constants.
// ============================================================================
// bin: xb
// va: 0x002A1460
// what: Starts an Xbox control pass with its own matrices and fog: sends the constant (0, 0.5, 1, 1/255), then the matrix and fog constants.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4D1;   // the fog constant is already loaded

namespace math {

class Vector
{
public:
    float x;
    float y;
    float z;
};

}

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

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
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    char m_pad004[0x218];
    Field21C* m_Field21C;    // +0x21C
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    void sub_002A0950(int unused);
    void sub_002A1090(int unused);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_14()
{
    DAT_004BD4CD = false;
    DAT_004BD4D1 = true;
    int a = m_Context->m_Field21C->m_Field10;
    float c[4] = { 0.0f, 0.5f, 1.0f, 1.0f / 255.0f };
    sub_0032E5F0(0x60, c);
    sub_002A0950(a);
    sub_002A1090(a);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_16 (0x002A14D0, 159 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts an Xbox control pass with its own vertex shader: sets it, sends the negated global direction, its set-up, the lights and light constants.
// ============================================================================
// bin: xb
// va: 0x002A14D0
// what: Starts an Xbox control pass with its own vertex shader: sets it, sends the negated global direction, its set-up, the lights and light constants.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);
extern "C" void __stdcall D3DDevice_SetVertexShader(unsigned long handle);

namespace math {

class Vector
{
public:
    float x;
    float y;
    float z;
};

}

extern "C" math::Vector DAT_004BD4F4;   // a direction
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4CE;   // the light directions and the global term are already loaded
extern "C" bool DAT_004BD4CF;   // the light colours are already loaded
extern "C" bool DAT_004BD4D1;   // the blend constant is already loaded
extern "C" bool DAT_004BD4D0;

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

class d3dContext
{
public:
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    char m_pad000[0x21C];
    Field21C* m_Field21C;    // +0x21C
};

struct Field04
{
    char m_pad00[0x14];
    unsigned long m_VertexShader;  // +0x14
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    void sub_002A0950(int a);
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    Field04* m_Field04;      // +0x04
    int m_Field08;
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_16()
{
    DAT_004BD4D0 = true;
    DAT_004BD4CD = false;
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    int a = m_Context->m_Field21C->m_Field10;
    D3DDevice_SetVertexShader(m_Field04->m_VertexShader);
    float g[4];
    g[0] = -DAT_004BD4F4.x;
    g[1] = -DAT_004BD4F4.y;
    g[2] = -DAT_004BD4F4.z;
    g[3] = 0.0f;
    sub_0032E5F0(0xA7, g);
    sub_002A0950(a);
    sub_002A1090(a);
    m_Context->sub_00265390(true, true);
    sub_002A0A80(a, true);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtXboxControl::vfunc_20 (0x002A1570, 422 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts an Xbox control pass with global lighting: the lights, the negated global direction and its grey, a colour, the eye point and fixed ranges.
// ============================================================================
// bin: xb
// va: 0x002A1570
// what: Starts an Xbox control pass with global lighting: the lights, the negated global direction and its grey, a colour, the eye point and fixed ranges.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;

    int Red() const { return (c >> 16) & 0xFF; }
    int Green() const { return (c >> 8) & 0xFF; }
    int Blue() const { return c & 0xFF; }
};

namespace math {

class Vector
{
public:
    float x;
    float y;
    float z;
};

class Matrix
{
public:
    void sub_00243630(const float* in, float* out) const; // turns a point (four numbers)
    float m[4][4];
};

}

extern "C" math::Vector DAT_004BD4F4;   // a direction
extern "C" pddiColour DAT_004BD500;     // a colour
extern "C" float DAT_0045F844;
extern "C" float DAT_0045C330;
extern "C" float DAT_0045C334;
extern "C" float DAT_0045C338;
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4CE;   // the light directions and the global term are already loaded
extern "C" bool DAT_004BD4CF;   // the light colours are already loaded
extern "C" bool DAT_004BD4D1;   // the blend constant is already loaded

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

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
    virtual void vfunc_65(int a, int b, int c, int d); // +0x104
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
    virtual void vfunc_100();
    virtual void vfunc_101();
    virtual void vfunc_102();
    virtual void vfunc_103();
    virtual void vfunc_104();
    virtual void vfunc_105();
    virtual void vfunc_106();
    virtual void vfunc_107();
    virtual void vfunc_108();
    virtual void vfunc_109();
    virtual void vfunc_110();
    virtual void vfunc_111();
    virtual void vfunc_112();
    virtual void vfunc_113();
    virtual const math::Matrix* vfunc_114();           // +0x1C8
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    char m_pad004[0x218];
    Field21C* m_Field21C;    // +0x21C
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
    void sub_002A0950(int a);
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_20()
{
    DAT_004BD4CD = false;
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    DAT_004BD4D1 = true;
    int a = m_Context->m_Field21C->m_Field10;
    sub_002A0950(a);
    sub_002A1090(a);
    m_Context->sub_00265390(true, true);
    sub_002A0A80(a, true);

    float c1[4] = { 0.0f, 1.0f, 0.0f, DAT_0045F844 };
    sub_0032E5F0(0xA6, c1);

    float g[4];
    g[0] = -DAT_004BD4F4.x;
    g[1] = -DAT_004BD4F4.y;
    g[2] = -DAT_004BD4F4.z;
    int grey = ((DAT_004BD500.Blue() * 29) >> 8) + ((DAT_004BD500.Green() * 149) >> 8) + ((DAT_004BD500.Red() * 76) >> 8);
    g[3] = (float)grey * g[1] * (1.0f / 255.0f);
    sub_0032E5F0(0xA7, g);

    float c3[4] = { DAT_0045C330, DAT_0045C334, DAT_0045C338, 1.0f };
    sub_0032E5F0(0xA9, c3);

    float origin[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
    float eye[4];
    m_Context->vfunc_114()->sub_00243630(origin, eye);
    sub_0032E5F0(0xA8, eye);

    float ranges[4] = { 3600.0f, 1.0f / 3600.0f, 0.3f, 0.0001f };
    sub_0032E5F0(0xAA, ranges);

    m_Context->vfunc_65(1, 1, 1, 0);
}

}

