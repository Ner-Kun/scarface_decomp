// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, om/SeqEventChannelSendVolumes__float__unsigned_int__unsigned_int_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaMethod2<audio::SeqEventChannelSendVolumes, audio::SeqEventChannelSendVolumes, float, unsigned int, unsigned int>::vfunc_02 (0x002A25F0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls the reflected method it wraps on the given audio channel object with two arguments.
// ============================================================================
// bin: proto
// va: 0x002A25F0
// what: Calls the reflected method it wraps on the given audio channel object with two arguments.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);


extern "C" void __fastcall sub_002A25F0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    t1000 = (int)((int)(a8));
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a12));
    t1004 = (int)((int)(a4));
    (((il2c_gm0*)(t1004))->*(*(il2c_gp0*)&(*(int*)((char*)(t1002) + 24))))((unsigned int)(t1000), (unsigned int)(t1003));
    return;
}

