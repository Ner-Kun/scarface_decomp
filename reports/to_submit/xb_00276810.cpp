// verify: python portal/verify.py reports/to_submit/xb_00276810.cpp --va 0x00276810 --bin xb --match 'vfunc_12@CompositeDrawable'
// bin: xb
// va: 0x00276810
// what: Gives the composite a new pose (kept with a reference), passes it to its pose controller and to each of its elements.
// unit: U5 (CompositeDrawable + ActivePrimitiveList + CompositeDrawableLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

// Takes a reference to the new value and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

namespace pure3d {

class Pose : public core::IRefCount
{
};

// What a composite's elements are (pure3d::DrawableContainer and its kinds; slots as used here).
class DrawableContainer : public core::IRefCount
{
public:
    virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06(); virtual void vfunc_07(); virtual void vfunc_08();
    virtual bool vfunc_09();                 // +0x24
    virtual void vfunc_10();
    virtual void vfunc_11();                 // +0x2C
    virtual void vfunc_12(Pose* pose);       // +0x30
    virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(void* a);          // +0x3C
    virtual void vfunc_16();                 // +0x40
    virtual void vfunc_17(void* a);          // +0x44
    virtual void vfunc_18(void* a);          // +0x48
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(void* a);          // +0x58
    virtual void vfunc_23(void* a);          // +0x5C
    char m_pad04[0x34];
    unsigned char m_Flag0 : 1;               // +0x38
};

// A controller a composite keeps (the pose and visibility ones; slots as used here).
class FrameController : public core::IRefCount
{
public:
    virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06(); virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(); virtual void vfunc_23();
    virtual bool vfunc_24();                 // +0x60
    virtual void vfunc_25();                 // +0x64
};

class PoseAnimationController : public FrameController
{
public:
    void sub_00286CF0(Pose* pose);
};

class CompositeDrawable
{
public:
    // One element: the drawable and what is read after it (no type information).
    struct Struct_002776F0
    {
        DrawableContainer* m_Drawable;   // +0x00
        unsigned short m_Field04;        // +0x04
        unsigned char m_Visible : 1;     // +0x06
    };
    // The element list as the composite draws it (pure3d::CompositeDrawable::ActivePrimitiveList).
    class ActivePrimitiveList : public core::IRefCount
    {
    public:
        void sub_00276310();
        // Its elements (no type information).
        struct Struct_00277330
        {
            unsigned short Count() const { return m_End - m_Begin; }
            Struct_002776F0* m_Begin;
            Struct_002776F0* m_End;
        };
        char m_pad04[0x04];
        unsigned char m_ActiveCount;      // +0x08
        char m_pad09[0x0F];
        unsigned char* m_Active;          // +0x18: the active elements, by index
        char m_pad1C[0x08];
        Struct_00277330 m_Array;          // +0x24
    };
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08();
    virtual bool vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(Pose* pose);
    virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(core::IRefCount* a);
    virtual void vfunc_16();
    virtual void vfunc_17(void* a);
    virtual void vfunc_18(void* a);
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(void* a);
    virtual void vfunc_23(void* a);
    virtual void vfunc_24(void* a);
    int m_Field04;                        // +0x04
    int m_Field08;                        // +0x08
    core::IRefCount* m_Field0C;           // +0x0C
    char m_pad10[0x28];
    unsigned char m_Flag0 : 1;            // +0x38
    char m_pad39[0x07];
    Pose* m_Pose;                         // +0x40
    ActivePrimitiveList* m_Elements;      // +0x44
    int m_Field48;                        // +0x48
    PoseAnimationController* m_PoseController;   // +0x4C
    FrameController* m_VisibilityController;     // +0x50
};

void CompositeDrawable::vfunc_12(Pose* pose)
{
    Assign(m_Pose, pose);
    if (m_PoseController)
        m_PoseController->sub_00286CF0(m_Pose);
    unsigned short count = m_Elements->m_Array.Count();
    for (unsigned short i = 0; i < count; i++)
    {
        DrawableContainer* drawable = m_Elements->m_Array.m_Begin[i].m_Drawable;
        if (drawable)
            drawable->vfunc_12(m_Pose);
    }
}

}
