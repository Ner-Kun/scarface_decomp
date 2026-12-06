// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_FiringDistance.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_FiringDistance::vfunc_01 (0x00542E40, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommandMods::Mod_FiringDistance::vfunc_01 (Proto 0x00119180), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00542E40
// what: Applies the firing-distance modifier: passes its five stored distance values to the character's AI controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_004fa2b0 { int sub_004FA2B0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00574010 { int sub_00574010(); };

extern "C" void __fastcall sub_00542E40(char* value, int unused, int unused2, int obj)
{
    int ptr = (int)((C_00574010*)obj)->sub_00574010();
    int value2 = *(int*)((char*)(int)value + 0x18);
    int value3 = *(int*)((char*)(int)value + 0x14);
    int value4 = *(int*)((char*)(int)value + 0x10);
    int value5 = *(int*)((char*)(int)value + 0xc);
    int value6 = *(int*)((char*)(int)value + 8);
    ((C_004fa2b0*)ptr)->sub_004FA2B0((unsigned int)value6, (unsigned int)value5, (unsigned int)value4, (unsigned int)value3, (unsigned int)value2);
    return;
}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_FiringDistance::vfunc_03 (0x00542E70, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommandMods::Mod_FiringDistance::vfunc_03 (0x00134720), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_FiringDistance::vfunc_03 (0x00542E70, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FA2F0();
    int sub_00574010();
};

namespace AICommandMods {

class Mod_FiringDistance
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
};

void Mod_FiringDistance::vfunc_03(int a1, int a2)
{
    ((Object*)((Object*)a2)->sub_00574010())->sub_004FA2F0();
}

}

