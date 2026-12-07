// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Cmd_ExitVehicle.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_ExitVehicle::vfunc_01 (0x001127B0, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the exit-vehicle AI command: if the character is in a vehicle in state 3, it sets up and orders the exit.
// ============================================================================
// bin: proto
// va: 0x001127B0
// what: Runs the exit-vehicle AI command: if the character is in a vehicle in state 3, it sets up and orders the exit.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00118760(...);
extern "C" int __cdecl sub_00118A30(...);
struct C_0014a290 { int sub_0014A290(); };

extern "C" void __stdcall sub_001127B0(int unused, int obj)
{
    int value = (int)((C_0014a290*)obj)->sub_0014A290();
    if (value != 0) {
        if (*(int*)((char*)obj + 0x2c0) == 3) {
            sub_00118760((unsigned int)obj);
            value = (int)sub_00118A30((unsigned int)obj);
        }
    }
    return;
}

