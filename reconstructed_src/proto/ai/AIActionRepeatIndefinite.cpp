// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, ai/AIActionRepeatIndefinite.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionRepeatIndefinite::vfunc_01 (0x00104920, 74 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the child action and restarts it whenever it finishes or fails, so the repeat never ends; always reports still running.
// ============================================================================
// bin: proto
// va: 0x00104920
// what: Runs the child action and restarts it whenever it finishes or fails, so the repeat never ends; always reports still running.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

struct C_00102f90 { void sub_00102F90(); };

extern "C" int __fastcall sub_00104920(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 8);
    *(unsigned char*)((char*)(int)value + 0xc) = 0;
    int value2 = ((VObject*)ptr)->Unk_01();
    if (value2 == 0) {
        ((C_00102f90*)*(int*)((char*)(int)value + 8))->sub_00102F90();
        *(unsigned char*)((char*)(int)value + 0xc) = 1;
        return 1;
    }
    if (value2 == 2) {
        ((C_00102f90*)*(int*)((char*)(int)value + 8))->sub_00102F90();
        *(unsigned char*)((char*)(int)value + 0xc) = ((VObject2*)*(int*)((char*)(int)value + 8))->Unk_01() == 2;
    }
    return 1;
}

// ============================================================================
// [VERIFIED] AIActionRepeatIndefinite::vfunc_03 (0x00104970, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x00104970
// what: 
// tool: the portal's starter code (no AI)

// AIActionRepeatIndefinite::vfunc_03 (Proto 0x00104970, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00102F90();
    int sub_00102FB0();
};

class AIActionRepeatIndefinite
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

int AIActionRepeatIndefinite::vfunc_03()
{
    if (!m_Field0C) {
        if (m_Field08->sub_00102FB0() != 2) goto L_1F;
        m_Field08->sub_00102F90();
    }
L_1F:
    return 1;
}

