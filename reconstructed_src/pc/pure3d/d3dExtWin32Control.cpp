// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dExtWin32Control.cpp (18 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 18 of 43 functions matched (41.86%). NOT COMPLETE YET.
// The 25 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_01 (0x0065DDB0, 12 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtTODFactor::vfunc_04 (Proto 0x00232B20), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_01 (Proto 0x0065DDB0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007EC4B4;

namespace pure3d {

class d3dExtWin32Control
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int d3dExtWin32Control::vfunc_01(int a1)
{
    DAT_007EC4B4 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_05 (0x0065DE60, 23 B)
// By: lemiur | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_07 (0x002A08A0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0065DE60
// what: Turns off four global on/off switches of the Xbox render control.
// tool: Claude Opus 5.5 (symcov hint: MemCard_SaveInit())
// pure3d::d3dExtWin32Control::vfunc_05 (0x0065DE60)
// Class shape from reports/classes/xb/pure3d__d3dExtXboxControl.h.
extern "C" bool DAT_00830A25;
extern "C" bool DAT_00830A26;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A29;
namespace pure3d {
class d3dExtWin32Control
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};
}

namespace pure3d {

// Clears the four switches.
void d3dExtWin32Control::vfunc_05()
{
    DAT_00830A25 = false;
    DAT_00830A27 = false;
    DAT_00830A26 = false;
    DAT_00830A29 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_13 (0x0065DF10, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_10 (Proto 0x00264590), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0065DF10
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dExtWin32Control::vfunc_13 (Proto 0x0065DF10, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A25;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtWin32Control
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
    virtual bool vfunc_13();
};

bool d3dExtWin32Control::vfunc_13()
{
    DAT_00830A25 = false;
    DAT_00830A29 = false;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_16 (0x0065DFA0, 12 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtTODFactor::vfunc_09 (Proto 0x00232BB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_16 (Proto 0x0065DFA0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A38;

namespace pure3d {

class d3dExtWin32Control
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
    virtual bool vfunc_16(bool a1);
};

bool d3dExtWin32Control::vfunc_16(bool a1)
{
    DAT_00830A38 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_18 (0x0065DFB0, 23 B)
// By: lemiur | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_07 (0x002A08A0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0065DFB0
// what: Turns off four global on/off switches of the Xbox render control.
// tool: Claude Opus 5.5 (symcov hint: MemCard_SaveInit())
// pure3d::d3dExtWin32Control::vfunc_18 (0x0065DFB0)
// Class shape from reports/classes/xb/pure3d__d3dExtXboxControl.h.
extern "C" bool DAT_00830A28;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A25;
extern "C" bool DAT_00830A26;
namespace pure3d {
class d3dExtWin32Control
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
};
}

namespace pure3d {

// Clears the four switches.
void d3dExtWin32Control::vfunc_18()
{
    DAT_00830A28 = false;
    DAT_00830A25 = false;
    DAT_00830A27 = false;
    DAT_00830A26 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_20 (0x0065E040, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls its own virtual method in slot 18 and returns what that returns.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0065E040.cpp --va 0x0065E040 --bin pc --match sub_0065E040
// bin: pc
// va: 0x0065E040
// what: Calls its own virtual method in slot 18 and returns what that returns.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065E040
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
    void sub_0065E040();
};

void Class_0065E040::sub_0065E040()
{
    vfunc_18();
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_22 (0x0065E050, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Clears four global flags and calls the device context with (1, 1, 1, 1).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0065E050.cpp --va 0x0065E050 --bin pc --match 'vfunc_22@d3dExtWin32Control'
// bin: pc
// va: 0x0065E050
// what: Clears four global flags and calls the device context with (1, 1, 1, 1).
// unit: same class as its Xbox twin xb 0x002A0920; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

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
    virtual void vfunc_64(int, int, int, int);
};

extern "C" bool DAT_00830A25;
extern "C" bool DAT_00830A26;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtWin32Control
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
    char m_pad04[0xC];
    Field0C* m_Field10; // +0x10
};

void d3dExtWin32Control::vfunc_22()
{
    DAT_00830A25 = false;
    DAT_00830A27 = false;
    DAT_00830A26 = false;
    DAT_00830A29 = false;
    m_Field10->vfunc_64(1, 1, 1, 1);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_26 (0x0065E850, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_25 (0x002A0E60), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_26 (0x0065E850, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007EC4B8;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtWin32Control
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
};

void d3dExtWin32Control::vfunc_26()
{
    DAT_007EC4B8 = false;
    DAT_00830A29 = false;
    DAT_00830A27 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_28 (0x0065E870, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_27 (0x002A0E80), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_28 (0x0065E870, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007EC4B8;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtWin32Control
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
    virtual void vfunc_28(int a1);
};

void d3dExtWin32Control::vfunc_28(int a1)
{
    DAT_007EC4B8 = true;
    DAT_00830A29 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_30 (0x0065E8E0, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_29 (0x002A0F10), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_30 (0x0065E8E0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007EC4B8;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtWin32Control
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
};

void d3dExtWin32Control::vfunc_30()
{
    DAT_007EC4B8 = true;
    DAT_00830A29 = false;
    DAT_00830A27 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_39 (0x0065E900, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls its own virtual method in slot 10 and returns what that returns.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0065E900.cpp --va 0x0065E900 --bin pc --match sub_0065E900
// bin: pc
// va: 0x0065E900
// what: Calls its own virtual method in slot 10 and returns what that returns.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065E900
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
    void sub_0065E900();
};

void Class_0065E900::sub_0065E900()
{
    vfunc_10();
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_23 (0x0065EB60, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_42 (0x002A0F50), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_23 (0x0065EB60, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007EC4B8;

namespace pure3d {

class d3dExtWin32Control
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

void d3dExtWin32Control::vfunc_23()
{
    DAT_007EC4B8 = true;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_24 (0x0065EB70, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_43 (0x002A0F60), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_24 (0x0065EB70, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007EC4B8;

namespace pure3d {

class d3dExtWin32Control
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
};

void d3dExtWin32Control::vfunc_24()
{
    DAT_007EC4B8 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_44 (0x0065EB80, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Clears three global flags and passes the four stored values at +0x20..+0x2C to the device context.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0065EB80.cpp --va 0x0065EB80 --bin pc --match 'vfunc_44@d3dExtWin32Control'
// bin: pc
// va: 0x0065EB80
// what: Clears three global flags and passes the four stored values at +0x20..+0x2C to the device context.
// unit: same class as its Xbox twin xb 0x002A0FD0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// pure3d::d3dExtWin32Control::vfunc_44 (0x002A0FD0, 49 bytes)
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

extern "C" bool DAT_00830A26;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtWin32Control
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
    virtual void vfunc_pad41_0();
    virtual void vfunc_pad41_1();
    virtual void vfunc_pad41_2();
    virtual void vfunc_44();
    char m_pad04[0x8];
    char m_pad0C[0x4];
    Field0C* m_Field10; // +0x10
    char m_pad14[0xC];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void d3dExtWin32Control::vfunc_44()
{
    DAT_00830A27 = false;
    DAT_00830A26 = false;
    DAT_00830A29 = false;
    m_Field10->vfunc_30(m_Field20, m_Field24, m_Field28, m_Field2C);
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_45 (0x0065EBC0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_42 (0x002A0F50), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_45 (0x0065EBC0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A36;

namespace pure3d {

class d3dExtWin32Control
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
};

void d3dExtWin32Control::vfunc_45()
{
    DAT_00830A36 = true;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_46 (0x0065EBD0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtXboxControl::vfunc_43 (0x002A0F60), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtWin32Control::vfunc_46 (0x0065EBD0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A36;

namespace pure3d {

class d3dExtWin32Control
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
};

void d3dExtWin32Control::vfunc_46()
{
    DAT_00830A36 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_53 (0x0065EC40, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0065EC40.cpp --va 0x0065EC40 --bin pc --match 'vfunc_48@d3dExtXboxControl@pure3d@@|vfunc_48@d3dExtXboxControl@pure3d@'
// bin: pc
// va: 0x0065EC40
// unit: byte twin of xb 0x002A1070 (pure3d::d3dExtXboxControl::vfunc_48): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::d3dExtXboxControl::vfunc_48 (0x002A1070, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A40;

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
    DAT_00830A40 = true;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtWin32Control::vfunc_40 (0x00674F50, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls its own virtual method in slot 11 and returns what that returns.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00674F50.cpp --va 0x00674F50 --bin pc --match sub_00674F50
// bin: pc
// va: 0x00674F50
// what: Calls its own virtual method in slot 11 and returns what that returns.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00674F50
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
    void sub_00674F50();
};

void Class_00674F50::sub_00674F50()
{
    vfunc_11();
}

