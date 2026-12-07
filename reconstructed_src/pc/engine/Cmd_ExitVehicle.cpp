// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Cmd_ExitVehicle.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_ExitVehicle::vfunc_01 (0x0053C1A0, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_ExitVehicle::vfunc_01 (0x0012E6A0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0053C1A0
// what: AI command exit vehicle: when the character is in a vehicle and in state 3, makes it get out.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_005423A0(...);
extern "C" int __cdecl sub_00542670(...);
struct C_005755d0 { int sub_005755D0(); };

extern "C" void __stdcall sub_0053C1A0(int unused, int obj)
{
    int value = (int)((C_005755d0*)obj)->sub_005755D0();
    if (value != 0) {
        if (*(int*)((char*)obj + 0x2e8) == 3) {
            sub_005423A0((unsigned int)obj);
            value = (int)sub_00542670((unsigned int)obj);
        }
    }
    return;
}

