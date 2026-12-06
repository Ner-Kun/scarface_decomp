// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/LocomotionTrack.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LocomotionTrack::vfunc_08 (0x000E9950, 25 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LocomotionTrack::vfunc_08 (Proto 0x000D72C0), which was matched first;
// its addresses and names were swapped for this function's.
// LocomotionTrack::vfunc_08 (Proto 0x000E9950, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00427234[];

class LocomotionTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int a1);
};

int LocomotionTrack::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)4) goto L_16;
        r_eax = DAT_00427234[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] LocomotionTrack::vfunc_20 (0x000E9970, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as LocomotionTrack::vfunc_20 (Proto 0x000D72E0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x000E9970
// what: Gets the given character's linked controller and passes it this track and the character, returning the controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000d89c0 { int sub_000D89C0(); };
struct C_000e5490 { void sub_000E5490(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000E9970(char* value, int unused, int obj)
{
    int ptr;
    int ptr2;
    int result = 0;
    if (obj != 0) {
        ptr = *(int*)((char*)obj + 0x10);
        if (ptr != 0) {
            ptr2 = (int)((C_000d89c0*)ptr)->sub_000D89C0();
            if (ptr2 != 0) {
                ((C_000e5490*)ptr2)->sub_000E5490((unsigned int)(int)value, (unsigned int)obj);
            }
            result = ptr2;
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] LocomotionTrack::vfunc_03 (0x000E9A10, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: LocomotionTrack's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// LocomotionTrack::vfunc_03 (0x000E9A10, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A8DAC[];
extern "C" void __cdecl sub_0023F7A0(int);
extern "C" void __cdecl sub_00022970(void);

class LocomotionTrack
{
public:
    virtual void vfunc_00();
    virtual LocomotionTrack* vfunc_03(int a1);
};

LocomotionTrack* LocomotionTrack::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003A8DAC;
    sub_00022970();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

