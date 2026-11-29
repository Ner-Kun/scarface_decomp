// verify: python portal/verify.py reports/to_submit/xb_002758B0.cpp --va 0x002758B0 --bin xb --match '??1Animation'
// bin: xb
// va: 0x002758B0
// what: Takes an animation apart: deletes (or, when pooled, drops) its groups, frees its channel and group lists, drops its pool, then runs the reference-count teardown.
// unit: U19 (Animation + AnimationGroup + AnimationLoader + the FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class AnimationGroup
{
public:
    virtual void vfunc_00(int flags);   // its deleting destructor
    virtual void vfunc_01();            // 0x275830
};

// The block an animation's channels are carved from when it has one (no type information).
class Class_002758B0 : public core::IRefCount
{
};

class Animation : public Entity
{
public:
    virtual ~Animation();
    char m_pad0C[0x18];
    int m_GroupCount;              // +0x24
    AnimationGroup** m_Groups;     // +0x28
    Class_002758B0* m_Pool;        // +0x2C
    char m_pad30[0x08];
    void* m_Channels;              // +0x38
};

Animation::~Animation()
{
    int i;
    if (!m_Pool)
    {
        for (i = 0; i < m_GroupCount; i++)
        {
            AnimationGroup* group = m_Groups[i];
            if (group)
                group->vfunc_00(1);
        }
        OperatorDelete(m_Channels);
    }
    else
    {
        for (i = 0; i < m_GroupCount; i++)
            m_Groups[i]->vfunc_01();
        if (m_Channels)
            m_Pool->vfunc_01();
    }
    OperatorDelete(m_Groups);
    if (m_Pool)
    {
        m_Pool->vfunc_01();
        m_Pool = 0;
    }
}

}
