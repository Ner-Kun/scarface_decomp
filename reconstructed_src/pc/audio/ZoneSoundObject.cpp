// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/ZoneSoundObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ZoneSoundObject::vfunc_00 (0x005F1B80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ZoneSoundObject::vfunc_00 (0x005F1B80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082B98C[];

class ZoneSoundObject
{
public:
    virtual void* vfunc_00();
};

void* ZoneSoundObject::vfunc_00()
{
    return DAT_0082B98C;
}

// ============================================================================
// [VERIFIED] ZoneSoundObject::vfunc_04 (0x005F1BF0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: ZoneSoundObject: runs the base step (0x2B700), 0x77B50, hands collisionSoundName to 0x793A0 and the address of feHudSoundName kept in the argument to 0x79470.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F1BF0.cpp --va 0x005F1BF0 --bin pc --match 'vfunc_04@ZoneSoundObject@'
// bin: pc
// va: 0x005F1BF0
// what: ZoneSoundObject: runs the base step (0x2B700), 0x77B50, hands collisionSoundName to 0x793A0 and the address of feHudSoundName kept in the argument to 0x79470.
// how: twin
// unit: byte twin of xb 0x001D8650 (xb_001D8650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_0049AF20();
extern "C" void __cdecl sub_0049CA60(const char* name);
extern "C" void __cdecl sub_0049CCA0();
extern "C" void __cdecl sub_0049CB60(const char** name);

class ZoneSoundObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(const char* a1);
    void sub_004444D0(const char* a1);   // the base class step
    char m_pad04[0x1C];
    const char* m_collisionSoundName;   // +0x20
    const char* m_feHudSoundName;       // +0x24
};

void ZoneSoundObject::vfunc_04(const char* a1)
{
    sub_004444D0(a1);
    sub_0049AF20();
    sub_0049CA60(m_collisionSoundName);
    a1 = m_feHudSoundName;
    sub_0049CCA0();
    sub_0049CB60(&a1);
}

// ============================================================================
// [VERIFIED] ZoneSoundObject::vfunc_01 (0x005F1C30, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ZoneSoundObject::vfunc_01 (0x005F1C30, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F1B90(void);
extern "C" void __cdecl sub_0043CE70(int);

class ZoneSoundObject
{
public:
    virtual void vfunc_00();
    virtual ZoneSoundObject* vfunc_01(int a1);
};

ZoneSoundObject* ZoneSoundObject::vfunc_01(int a1)
{
    sub_005F1B90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

