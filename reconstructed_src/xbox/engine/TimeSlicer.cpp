// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/TimeSlicer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TimeSlicer::vfunc_02 (0x0009A940, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Advances up to four timed callbacks by the frame time and calls each one whenever its interval has passed.
// ============================================================================
// bin: xb
// va: 0x0009A940
// what: Advances up to four timed callbacks by the frame time and calls each one whenever its interval has passed.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};

extern "C" int __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_0009A940(char* value, int unused, int obj, int unused2, int unused3)
{
    int ptr;
    float f;
    sub_002A9290((unsigned int)11);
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
    sub_002A9290();
    return;
}

// ============================================================================
// [VERIFIED] TimeSlicer::vfunc_00 (0x0009A9A0, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: TimeSlicer's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// TimeSlicer::vfunc_00 (0x0009A9A0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A48D0[];
extern "C" int DAT_004866E4;
extern "C" void __cdecl sub_00027600(int);

class TimeSlicer
{
public:
    virtual TimeSlicer* vfunc_00(int a1);
    void sub_000EA330();
};

TimeSlicer* TimeSlicer::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003A48D0;
    if (DAT_004866E4) {
        DAT_004866E4 = 0;
    }
    sub_000EA330();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

