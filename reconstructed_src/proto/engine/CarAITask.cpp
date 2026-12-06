// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/CarAITask.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CarAITask::vfunc_00 (0x00129DE0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask::vfunc_00 (0x00129DE0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00409364[];

class CarAITask
{
public:
    virtual void* vfunc_00();
};

void* CarAITask::vfunc_00()
{
    return DAT_00409364;
}

// ============================================================================
// [VERIFIED] CarAITask::vfunc_01 (0x00129E10, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask::vfunc_01 (0x00129E10, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003903AC[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_0012DC20(void);

class CarAITask
{
public:
    virtual void vfunc_00();
    virtual CarAITask* vfunc_01(int a1);
};

CarAITask* CarAITask::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003903AC;
    sub_0012DC20();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] CarAITask::vfunc_27 (0x00129E40, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the car AI task's target object, also storing the object's value at +0xC4 (or zero when there is none).
// ============================================================================
// bin: proto
// va: 0x00129E40
// what: Sets the car AI task's target object, also storing the object's value at +0xC4 (or zero when there is none).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008d4c0 { int sub_0008D4C0(unsigned int); };
struct C_0012dc60 { void sub_0012DC60(unsigned int); };

extern "C" int __fastcall sub_00129E40(char* value, int unused, int obj)
{
    int result2;
    ((C_0012dc60*)(int)value)->sub_0012DC60((unsigned int)obj);
    int result = (int)((C_0008d4c0*)((int)value + 44))->sub_0008D4C0((unsigned int)obj);
    if (obj != 0) {
        result2 = *(int*)((char*)obj + 0xc4);
        *(int*)((char*)(int)value + 0x28) = result2;
        return result2;
    }
    *(int*)((char*)(int)value + 0x28) = 0;
    return result;
}

