// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Cmd_MoveTo.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_MoveTo::vfunc_01 (0x0012F560, 75 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: AI command move to: when the character is driving, works out the destination and sends the vehicle there.
// ============================================================================
// bin: xb
// va: 0x0012F560
// what: AI command move to: when the character is driving, works out the destination and sends the vehicle there.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0012f300 { void sub_0012F300(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_00134050(...);
extern "C" int __cdecl sub_001342D0(...);
struct C_00166d30 { int sub_00166D30(); };

extern "C" void __fastcall sub_0012F560(char* value, int unused, int value2, int obj)
{
    int v_l12[3];
    *(unsigned char*)((char*)(int)value + 0x1e) = 0;
    int value3 = (int)((C_00166d30*)obj)->sub_00166D30();
    if (value3 == 2) {
        ((C_0012f300*)(int)value)->sub_0012F300((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
        sub_00134050((unsigned int)obj, (unsigned int)1);
        value3 = (int)sub_001342D0((unsigned int)obj, (unsigned int)(int)&v_l12);
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_MoveTo::vfunc_07 (0x0012F6F0, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_MoveTo::vfunc_07 (Proto 0x001137F0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0012F6F0
// what: Fetches the character's AI controller and passes it with a local 12-byte buffer to another command method.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0012F300 { int sub_0012F300(unsigned int, unsigned int, unsigned int); };
struct C_001655c0 { void sub_001655C0(); };

extern "C" void __fastcall sub_0012F6F0(char* value, int unused, int value2, int obj, int unused2)
{
    int v_l12[3];
    ((C_001655c0*)obj)->sub_001655C0();
    ((C_0012F300*)(int)value)->sub_0012F300((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
    return;
}

