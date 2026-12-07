// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDDebugInfo.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_00 (0x00192910, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDDebugInfo's static class record (ConcreteClassRep<HUDDebugInfo>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDDebugInfo::vfunc_00 (0x00192910, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00436594[];

class HUDDebugInfo
{
public:
    virtual void* vfunc_00();
};

void* HUDDebugInfo::vfunc_00()
{
    return DAT_00436594;
}

// ============================================================================
// [VERIFIED] HUDDebugInfo::vfunc_54 (0x00192CE0, 84 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Debug info HUD: when visible and enabled, measures the time since the last frame and refreshes its debug readouts.
// ============================================================================
// bin: xb
// va: 0x00192CE0
// what: Debug info HUD: when visible and enabled, measures the time since the last frame and refreshes its debug readouts.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001929d0 { void sub_001929D0(); };
struct C_00192a70 { void sub_00192A70(); };
struct C_00192ad0 { void sub_00192AD0(); };
struct C_00192b30 { void sub_00192B30(); };
struct C_00192c60 { void sub_00192C60(unsigned int); };
extern "C" int __cdecl sub_00242A10(...);
extern "C" int __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_00192CE0(char* value, int unused, int unused2)
{
    int value2;
    int value3;
    sub_002A9290((unsigned int)17);
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x60);
    if ((flag & 1) != 0) {
        if ((flag & 16) != 0) {
            value2 = (int)sub_00242A10();
            value3 = value2 - *(int*)((char*)(int)value + 0x64);
            *(int*)((char*)(int)value + 0x64) = value2;
            ((C_00192c60*)(int)value)->sub_00192C60((unsigned int)value3);
            ((C_001929d0*)(int)value)->sub_001929D0();
            ((C_00192b30*)(int)value)->sub_00192B30();
            ((C_00192ad0*)(int)value)->sub_00192AD0();
            ((C_00192a70*)(int)value)->sub_00192A70();
        }
    }
    sub_002A9290();
    return;
}

