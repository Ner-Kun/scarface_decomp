// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/WheelBulletCollisionBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheelBulletCollisionBroker::vfunc_00 (0x0042AFE0, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as WheelBulletCollisionBroker::vfunc_00 (Proto 0x0001CA00), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0042AFE0
// what: Handles a bullet hitting a wheel: passes the owners of the two colliding objects and the contact details on to the handler.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00426BA0 { int sub_00426BA0(unsigned int); };
struct C_00426c40 { int sub_00426C40(unsigned int); };
struct C_0042af50 { int sub_0042AF50(unsigned int, unsigned int, unsigned int); };
struct C_004979a0 { int sub_004979A0(); };
struct C_00673C00 { int sub_00673C00(); };

extern "C" void __fastcall sub_0042AFE0(char* value, int unused, int obj)
{
    int v_l12[3];
    int value2 = *(int*)((char*)(int)((C_00673C00*)obj)->sub_00673C00() + 0x14);
    int value3 = *(int*)((char*)(int)((C_004979a0*)obj)->sub_004979A0() + 0x14);
    int value4 = (int)((C_00426c40*)obj)->sub_00426C40((unsigned int)(int)&v_l12);
    int value5 = (int)((C_00426BA0*)obj)->sub_00426BA0((unsigned int)value4);
    ((C_0042af50*)(int)value)->sub_0042AF50((unsigned int)value2, (unsigned int)value3, (unsigned int)value5);
    return;
}

