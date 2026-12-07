// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/TimeSlicer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TimeSlicer::vfunc_02 (0x0008F0C0, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: For each of four time slots, adds the frame time to the slot's timer and calls its client each time the timer passes the slot's period.
// ============================================================================
// bin: proto
// va: 0x0008F0C0
// what: For each of four time slots, adds the frame time to the slot's timer and calls its client each time the timer passes the slot's period.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};

extern "C" void __fastcall sub_0008F0C0(char* value, int unused, int obj, int unused2, int unused3)
{
    int ptr;
    float f;
    int cursor = (int)value + 12;
    int count = 4;
    do {
        ptr = *(int*)((char*)cursor - 8);
        if (ptr != 0) {
            f = *(float*)((char*)obj + 0xc) + *(float*)cursor;
            *(float*)cursor = f;
            if (f > *(float*)((char*)cursor - 4)) {
                *(float*)cursor = f - *(float*)((char*)cursor - 4);
                ((VObject*)ptr)->Unk_00((int)value);
            }
        }
        cursor += 12;
        --count;
    } while (count != 0);
    return;
}

// ============================================================================
// [VERIFIED] TimeSlicer::vfunc_00 (0x0008F1E0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// TimeSlicer::vfunc_00 (0x0008F1E0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00383E34[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_000D7D00(void);

class TimeSlicer
{
public:
    virtual void vfunc_00();
    virtual TimeSlicer* vfunc_00(int a1);
};

TimeSlicer* TimeSlicer::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00383E34;
    sub_000D7D00();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

