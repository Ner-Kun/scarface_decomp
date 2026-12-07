// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, om/SeqEventChannelSendVolumes__unsigned_int_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaMethod0Const<audio::SeqEventChannelSendVolumes, audio::SeqEventChannelSendVolumes, unsigned int>::vfunc_02 (0x002A1020, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls the reflected method it wraps on the given audio channel object, with no arguments.
// ============================================================================
// bin: proto
// va: 0x002A1020
// what: Calls the reflected method it wraps on the given audio channel object, with no arguments.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();


extern "C" void __fastcall sub_002A1020(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)(a4));
    (((il2c_gm0*)(t1002))->*(*(il2c_gp0*)&(*(int*)((char*)(t1001) + 24))))();
    return;
}

