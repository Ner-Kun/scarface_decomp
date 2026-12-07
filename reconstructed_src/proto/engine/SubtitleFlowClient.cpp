// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/SubtitleFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_02 (0x000BB8D0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs three subtitle-handling steps for the given item and then calls a method on the resulting object.
// ============================================================================
// bin: proto
// va: 0x000BB8D0
// what: Runs three subtitle-handling steps for the given item and then calls a method on the resulting object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01();
};

struct C_000bb2b0 { void sub_000BB2B0(unsigned int, unsigned int); };
struct C_000bb5f0 { void sub_000BB5F0(unsigned int, unsigned int); };
struct C_000bb7e0 { int sub_000BB7E0(unsigned int); };

extern "C" void __fastcall sub_000BB8D0(char* value, int unused, int obj, int unused2, int unused3)
{
    int value2;
    int value3;
    int ptr;
    int value4;
    int ptr2;
    int ptr3;
    int ptr4;
    value2 = obj;
    value3 = (int)&obj;
    ptr = (int)value;
    ((C_000bb2b0*)(int)value)->sub_000BB2B0((unsigned int)value2, (unsigned int)value3);
    value4 = obj;
    ptr2 = ptr;
    ((C_000bb5f0*)ptr2)->sub_000BB5F0((unsigned int)value2, (unsigned int)value4);
    ptr3 = ptr;
    ((C_000bb7e0*)ptr3)->sub_000BB7E0((unsigned int)value2);
    ptr4 = obj;
    if (ptr4 != 0) {
        ((VObject*)ptr4)->Unk_01();
    }
    return;
}

// ============================================================================
// [VERIFIED] SubtitleManager::SubtitleFlowClient::vfunc_00 (0x000BBC40, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// SubtitleManager::SubtitleFlowClient::vfunc_00 (0x000BBC40, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000BB910(void);
extern "C" void __cdecl sub_00025160(int);

namespace SubtitleManager {

class SubtitleFlowClient
{
public:
    virtual SubtitleFlowClient* vfunc_00(int a1);
};

SubtitleFlowClient* SubtitleFlowClient::vfunc_00(int a1)
{
    sub_000BB910();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

}

