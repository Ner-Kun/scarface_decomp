// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/BoatAITask.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_00 (0x00121110, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAITask::vfunc_00 (0x00121110, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00409018[];

class BoatAITask
{
public:
    virtual void* vfunc_00();
};

void* BoatAITask::vfunc_00()
{
    return DAT_00409018;
}

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_01 (0x00121190, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAITask::vfunc_01 (0x00121190, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0012DC20(void);
extern "C" void __cdecl sub_00025160(int);

class BoatAITask
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BoatAITask* vfunc_01(int a1);
};

BoatAITask* BoatAITask::vfunc_01(int a1)
{
    sub_0012DC20();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_27 (0x0012CF90, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the boat AI task's target object, also storing the object's value at +0xC4 (or zero when there is none).
// ============================================================================
// bin: proto
// va: 0x0012CF90
// what: Sets the boat AI task's target object, also storing the object's value at +0xC4 (or zero when there is none).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008d4c0 { int sub_0008D4C0(unsigned int); };
struct C_0012dc60 { void sub_0012DC60(unsigned int); };

extern "C" int __fastcall sub_0012CF90(char* value, int unused, int obj)
{
    int result2;
    ((C_0012dc60*)(int)value)->sub_0012DC60((unsigned int)obj);
    int result = (int)((C_0008d4c0*)((int)value + 40))->sub_0008D4C0((unsigned int)obj);
    if (obj != 0) {
        result2 = *(int*)((char*)obj + 0xc4);
        *(int*)((char*)(int)value + 0x2c) = result2;
        return result2;
    }
    *(int*)((char*)(int)value + 0x2c) = 0;
    return result;
}

// ============================================================================
// [VERIFIED] BoatAITask::vfunc_29 (0x002B0400, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BoatAITask::vfunc_29 (Proto 0x002B0400, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BoatAITask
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
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
};

void BoatAITask::vfunc_29()
{
    m_Field2C = 0;
}

