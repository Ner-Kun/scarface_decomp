// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/ExitConditionAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExitConditionAction::vfunc_07 (0x000D2FE0, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Runs the exit check on the stored target when the owner's float equals a fixed value.
// ============================================================================
// bin: proto
// va: 0x000D2FE0
// what: Runs the exit check on the stored target when the owner's float equals a fixed value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE60;
struct C_000d2cd0 { int sub_000D2CD0(unsigned int); };

extern "C" void __fastcall sub_000D2FE0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x18);
    if (value2 != 0) {
        if (!(*(float*)((char*)*(int*)((char*)(int)value + 8) + 0x2c) != DAT_0037CE60)) {
            ((C_000d2cd0*)(int)value)->sub_000D2CD0((unsigned int)value2);
        }
    }
    return;
}

// ============================================================================
// [VERIFIED] ExitConditionAction::vfunc_14 (0x00210F80, 10 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ExitConditionAction::vfunc_14 (Proto 0x00210F80, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExitConditionAction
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
    virtual int vfunc_14(int a1);
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

int ExitConditionAction::vfunc_14(int a1)
{
    m_Field1C = a1;
    return a1;
}

