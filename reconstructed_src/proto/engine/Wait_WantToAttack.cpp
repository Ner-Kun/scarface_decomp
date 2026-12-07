// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Wait_WantToAttack.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_WantToAttack::vfunc_01 (0x0011DB70, 88 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns true when the character's AI is in state 4 or 5 and another of its levels is at least 4.
// ============================================================================
// bin: proto
// va: 0x0011DB70
// what: Returns true when the character's AI is in state 4 or 5 and another of its levels is at least 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000de760 { int sub_000DE760(); };
struct C_000de7e0 { int sub_000DE7E0(unsigned int); };
struct C_000de880 { void sub_000DE880(unsigned int); };
struct C_000de990 { void sub_000DE990(unsigned int); };
struct C_000de9d0 { int sub_000DE9D0(unsigned int); };
struct C_00148d30 { int sub_00148D30(); };

extern "C" bool __stdcall sub_0011DB70(int unused, int obj)
{
    int ptr = (int)((C_00148d30*)obj)->sub_00148D30();
    int value = (int)((C_000de760*)ptr)->sub_000DE760();
    int value2 = (int)((C_000de7e0*)ptr)->sub_000DE7E0((unsigned int)value);
    int ptr2 = ptr;
    int value3 = value2;
    ((C_000de880*)ptr2)->sub_000DE880((unsigned int)value);
    ((C_000de990*)ptr)->sub_000DE990((unsigned int)value);
    int value4 = (int)((C_000de9d0*)ptr)->sub_000DE9D0((unsigned int)value);
    if (value3 == 4 || value3 == 5) {
        if (value4 >= 4) {
            return (bool)true;
        }
    }
    return (bool)false;
}

