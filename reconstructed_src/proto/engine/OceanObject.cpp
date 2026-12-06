// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/OceanObject.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] OceanObject::vfunc_00 (0x001925D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// OceanObject::vfunc_00 (0x001925D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00412DD4[];

class OceanObject
{
public:
    virtual void* vfunc_00();
};

void* OceanObject::vfunc_00()
{
    return DAT_00412DD4;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_46 (0x00192660, 78 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Fills in the ocean's height at a given point (zero when it has no surface) and an upward-pointing normal vector.
// ============================================================================
// bin: proto
// va: 0x00192660
// what: Fills in the ocean's height at a given point (zero when it has no surface) and an upward-pointing normal vector.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
struct C_0021a100 { double sub_0021A100(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_00192660(char* value, int unused, int value2, int value3, int obj, int obj2)
{
    double f;
    float f2;
    int ptr = *(int*)((char*)(int)value + 0xa8);
    if (ptr != 0) {
        f = (double)((C_0021a100*)ptr)->sub_0021A100((unsigned int)value2, (unsigned int)value3, (unsigned int)16);
        f2 = (float)0;
        *(float*)obj = (float)f;
    } else {
        f2 = (float)0;
        *(float*)obj = f2;
    }
    float f3 = DAT_0037CE50;
    *(float*)obj2 = f2;
    *(float*)((char*)obj2 + 4) = f3;
    *(float*)((char*)obj2 + 8) = f2;
    return obj2;
}

