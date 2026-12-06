// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Wait_Time.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_Time::vfunc_01 (0x001388B0, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// ============================================================================
// Same machine code as AICommandWaits::Wait_Time::vfunc_01 (Proto 0x0011DB20), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x001388B0
// what: Returns 1 once the command has been running longer than the wait's stored time, otherwise 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00132fa0 { double sub_00132FA0(); };

extern "C" int __fastcall sub_001388B0(char* value, int unused, int obj, int unused2)
{
    if ((double)((C_00132fa0*)obj)->sub_00132FA0() > *(float*)((char*)(int)value + 0xc)) {
        return 1;
    }
    return 0;
}

