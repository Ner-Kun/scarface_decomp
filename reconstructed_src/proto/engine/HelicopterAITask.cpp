// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/HelicopterAITask.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterAITask::vfunc_29 (0x0012CE80, 22 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HelicopterAITask::vfunc_29 (Proto 0x0012CE80, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HelicopterAITask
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
    virtual int vfunc_29();
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
    char m_pad30[0x28];
    int m_Field58; // +0x58
    char m_pad5C[0x5];
    bool m_Field61; // +0x61
};

int HelicopterAITask::vfunc_29()
{
    int t1;

    t1 = m_Field2C;
    m_Field58 = 5;
    *(int*)(t1 + 48) = 1;
    m_Field61 = false;
    return t1;
}

// ============================================================================
// [VERIFIED] HelicopterAITask::vfunc_00 (0x0012CF80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterAITask::vfunc_00 (0x0012CF80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004094E0[];

class HelicopterAITask
{
public:
    virtual void* vfunc_00();
};

void* HelicopterAITask::vfunc_00()
{
    return DAT_004094E0;
}

// ============================================================================
// [VERIFIED] HelicopterAITask::vfunc_30 (0x0012CFD0, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Stores 1000 in the helicopter task when its vehicle passes a check, otherwise stores zero.
// ============================================================================
// bin: proto
// va: 0x0012CFD0
// what: Stores 1000 in the helicopter task when its vehicle passes a check, otherwise stores zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);
struct C_001db8f0 { int sub_001DB8F0(); };
struct C_001dc620 { int sub_001DC620(unsigned int); };

extern "C" int __fastcall sub_0012CFD0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x28);
    int ptr = (int)((C_001db8f0*)(int)sub_00028120((unsigned int)value2))->sub_001DB8F0();
    int result = (int)((C_001dc620*)ptr)->sub_001DC620((unsigned int)0) != 0 ? 1000 : 0;
    *(int*)((char*)(int)value + 0x20) = result;
    return result;
}

