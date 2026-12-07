// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, world/WheelBulletCollisionBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheelBulletCollisionBroker::vfunc_00 (0x0001CA00, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Handles a bullet hitting a wheel: passes the owners of the two colliding objects and the contact details on to the handler.
// ============================================================================
// bin: proto
// va: 0x0001CA00
// what: Handles a bullet hitting a wheel: passes the owners of the two colliding objects and the contact details on to the handler.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00018330 { int sub_00018330(unsigned int); };
struct C_000183b0 { int sub_000183B0(unsigned int); };
struct C_0001c960 { int sub_0001C960(unsigned int, unsigned int, unsigned int); };
struct C_00026d50 { int sub_00026D50(); };
struct C_00056450 { int sub_00056450(); };

extern "C" void __fastcall sub_0001CA00(char* value, int unused, int obj)
{
    int v_l12[3];
    int value2 = *(int*)((char*)(int)((C_00056450*)obj)->sub_00056450() + 0x14);
    int value3 = *(int*)((char*)(int)((C_00026d50*)obj)->sub_00026D50() + 0x14);
    int value4 = (int)((C_000183b0*)obj)->sub_000183B0((unsigned int)(int)&v_l12);
    int value5 = (int)((C_00018330*)obj)->sub_00018330((unsigned int)value4);
    ((C_0001c960*)(int)value)->sub_0001C960((unsigned int)value2, (unsigned int)value3, (unsigned int)value5);
    return;
}

