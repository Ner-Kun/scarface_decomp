// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Mod_RequestVocal.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_RequestVocal::vfunc_01 (0x0011A900, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Requests the modifier's vocal line right away when its delay is zero, and marks it requested.
// ============================================================================
// bin: proto
// va: 0x0011A900
// what: Requests the modifier's vocal line right away when its delay is zero, and marks it requested.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
struct C_0011a2f0 { int sub_0011A2F0(unsigned int); };

extern "C" void __fastcall sub_0011A900(char* value, int unused, int unused2, int value2)
{
    if (!(*(float*)((char*)(int)value + 0xc) != DAT_0037CD94)) {
        ((C_0011a2f0*)(int)value)->sub_0011A2F0((unsigned int)value2);
        *(unsigned char*)((char*)(int)value + 0x10) = 1;
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_RequestVocal::vfunc_02 (0x0011A930, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Requests the modifier's vocal line once the command has run past its delay, marking it requested; returns true.
// ============================================================================
// bin: proto
// va: 0x0011A930
// what: Requests the modifier's vocal line once the command has run past its delay, marking it requested; returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001179d0 { double sub_001179D0(); };
struct C_0011a2f0 { int sub_0011A2F0(unsigned int); };

extern "C" bool __fastcall sub_0011A930(char* value, int unused, int obj, int value2)
{
    bool result;
    if (*(unsigned char*)((char*)(int)value + 0x10) == 0) {
        if ((double)((C_001179d0*)obj)->sub_001179D0() >= *(float*)((char*)(int)value + 0xc)) {
            ((C_0011a2f0*)(int)value)->sub_0011A2F0((unsigned int)value2);
            result = true;
            *(unsigned char*)((char*)(int)value + 0x10) = result;
            return result;
        }
    }
    return (bool)true;
}

