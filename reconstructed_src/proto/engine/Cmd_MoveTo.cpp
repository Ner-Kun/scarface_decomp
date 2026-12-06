// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Cmd_MoveTo.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_MoveTo::vfunc_01 (0x00112B30, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the move-to AI command: clears a flag and, when the character is in a vehicle, sets it to drive to the stored position.
// ============================================================================
// bin: proto
// va: 0x00112B30
// what: Runs the move-to AI command: clears a flag and, when the character is in a vehicle, sets it to drive to the stored position.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00118A70(...);
extern "C" int __cdecl sub_00118CF0(...);
struct C_0014a2e0 { int sub_0014A2E0(); };

extern "C" void __fastcall sub_00112B30(char* value, int unused, int unused2, int obj)
{
    *(unsigned char*)((char*)(int)value + 0x21) = 0;
    int value2 = (int)((C_0014a2e0*)obj)->sub_0014A2E0();
    if (value2 == 2) {
        sub_00118A70((unsigned int)obj, (unsigned int)1);
        value2 = (int)sub_00118CF0((unsigned int)obj, (unsigned int)((int)value + 12));
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_MoveTo::vfunc_07 (0x001137F0, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Fetches the character's AI controller and passes it with a local 12-byte buffer to another command method.
// ============================================================================
// bin: proto
// va: 0x001137F0
// what: Fetches the character's AI controller and passes it with a local 12-byte buffer to another command method.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00113230 { int sub_00113230(unsigned int, unsigned int, unsigned int); };
struct C_00148d30 { void sub_00148D30(); };

extern "C" void __fastcall sub_001137F0(char* value, int unused, int value2, int obj, int unused2)
{
    int v_l12[3];
    ((C_00148d30*)obj)->sub_00148D30();
    ((C_00113230*)(int)value)->sub_00113230((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
    return;
}

