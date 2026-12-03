// verify: python portal/verify.py reports/to_submit/pc_00694040.cpp --va 0x00694040 --bin pc --match '??1CompositeDrawable' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x00694040
// what: Takes a composite drawable apart: lets go of its elements' state (slot 16), drops its pose, element list and controllers, then runs the drawable's teardown.
// unit: same class as its Xbox twin xb 0x00276CA0; matched on the row without /EHsc (/O2 /Ot /Oy /G6 /Gd /GR /Zp4; /G7 gives the same text)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones, built WITHOUT /EHsc: this Pure3D unit has no exception frames on PC (the /EHsc rows give a frame the game lacks; /G6 and /G7 give the same text)
// tool: claude-opus-5-5

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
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

class DrawableHierarchy : public Entity
{
public:
    virtual ~DrawableHierarchy();   // 0x280750
    core::IRefCount* m_Field0C;     // +0x0C
    char m_pad10[0x30];
};

class CompositeDrawable : public DrawableHierarchy
{
public:
    virtual ~CompositeDrawable();
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();        // 0x2769E0: lets go of the elements' state
    core::IRefCount* m_Pose;                   // +0x40
    core::IRefCount* m_Elements;               // +0x44
    core::IRefCount* m_Field48;                // +0x48
    core::IRefCount* m_PoseController;         // +0x4C
    core::IRefCount* m_VisibilityController;   // +0x50
};

CompositeDrawable::~CompositeDrawable()
{
    vfunc_16();
    Release(m_Pose);
    Release(m_Elements);
    Release(m_Field48);
    Release(m_PoseController);
    Release(m_VisibilityController);
}

}
