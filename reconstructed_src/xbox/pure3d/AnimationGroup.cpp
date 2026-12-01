// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/AnimationGroup.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::AnimationGroup::vfunc_01 (0x00275830, 121 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Empties an animation group: without a pool it deletes each channel and frees the list; with one it drops each channel and then the pool.
// ============================================================================
// bin: xb
// va: 0x00275830
// what: Empties an animation group: without a pool it deletes each channel and frees the list; with one it drops each channel and then the pool.
// unit: U19 (Animation + AnimationGroup + AnimationLoader + the FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace pure3d {

// An animation group's channel: deleted through slot 0 when it owns itself, dropped through slot 1 when pooled.
class Class_00275830
{
public:
    virtual void vfunc_00(int flags);   // its deleting destructor
    virtual void vfunc_01();            // drops a reference
};

// The member at +0x04: its teardown is the shared empty function 0x2A9290.
struct Struct_00275830
{
    void sub_002A9290();
};

class AnimationGroup
{
public:
    virtual void vfunc_00(int flags);
    virtual void vfunc_01();
    Struct_00275830 m_Field04;          // +0x04
    char m_pad05[0x07];
    unsigned int m_Count;               // +0x0C
    Class_00275830** m_Channels;        // +0x10
    Class_00275830* m_Pool;             // +0x14
};

void AnimationGroup::vfunc_01()
{
    if (!m_Pool)
    {
        for (unsigned int i = 0; i < m_Count; i++)
        {
            Class_00275830* channel = m_Channels[i];
            if (channel)
                channel->vfunc_00(1);
        }
        OperatorDelete(m_Channels);
        return;
    }
    m_Field04.sub_002A9290();
    for (unsigned int i = 0; i < m_Count; i++)
        m_Channels[i]->vfunc_01();
    if (m_Pool)
    {
        m_Pool->vfunc_01();
        m_Pool = 0;
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::AnimationGroup::vfunc_00 (0x00276290, 47 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::AnimationGroup's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// pure3d::AnimationGroup::vfunc_00 (0x00276290, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

struct Field04
{
    void sub_002A9290();
};

extern "C" char DAT_003D7548[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_00275830(void);

namespace pure3d {

class AnimationGroup
{
public:
    virtual AnimationGroup* vfunc_00(int a1);
    Field04 m_Field04; // +0x04
};

AnimationGroup* AnimationGroup::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003D7548;
    sub_00275830();
    m_Field04.sub_002A9290();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

}

