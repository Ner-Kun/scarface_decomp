// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ScriptDeclarationGroup.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ScriptDeclarationGroup::vfunc_00 (0x004436E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ScriptDeclarationGroup::vfunc_00 (0x004436E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080F35C[];

class ScriptDeclarationGroup
{
public:
    virtual void* vfunc_00();
};

void* ScriptDeclarationGroup::vfunc_00()
{
    return DAT_0080F35C;
}

// ============================================================================
// [VERIFIED] ScriptDeclarationGroup::vfunc_04 (0x00443710, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00443710.cpp --va 0x00443710 --bin pc --match 'vfunc_04@ScriptDeclarationGroup@@|vfunc_04@ScriptDeclarationGroup@'
// bin: pc
// va: 0x00443710
// unit: byte twin of xb 0x0002A9E0 (ScriptDeclarationGroup::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ScriptDeclarationGroup::vfunc_04 (0x0002A9E0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ScriptDeclarationGroup
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
    void sub_004422E0(int);
};

void ScriptDeclarationGroup::vfunc_04(int a1)
{
    vfunc_32();
    sub_004422E0(a1);
}

// ============================================================================
// [VERIFIED] ScriptDeclarationGroup::vfunc_06 (0x00443730, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00443730.cpp --va 0x00443730 --bin pc --match 'vfunc_06@ScriptDeclarationGroup@@|vfunc_06@ScriptDeclarationGroup@'
// bin: pc
// va: 0x00443730
// unit: byte twin of xb 0x0002AA00 (ScriptDeclarationGroup::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ScriptDeclarationGroup::vfunc_06 (0x0002AA00, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C0290();
};

extern "C" int DAT_0080EE80;
extern "C" Object DAT_0080EE84;

class ScriptDeclarationGroup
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
    void sub_00441B60();
    void sub_00444DE0();
};

void ScriptDeclarationGroup::vfunc_06()
{
    vfunc_33();
    DAT_0080EE84.sub_004C0290();
    DAT_0080EE80 = 0;
    sub_00441B60();
    sub_00444DE0();
}

// ============================================================================
// [VERIFIED] ScriptDeclarationGroup::vfunc_01 (0x00443820, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ScriptDeclarationGroup::vfunc_01 (0x00443820, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004436F0(void);
extern "C" void __cdecl sub_0043CE70(int);

class ScriptDeclarationGroup
{
public:
    virtual void vfunc_00();
    virtual ScriptDeclarationGroup* vfunc_01(int a1);
};

ScriptDeclarationGroup* ScriptDeclarationGroup::vfunc_01(int a1)
{
    sub_004436F0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

