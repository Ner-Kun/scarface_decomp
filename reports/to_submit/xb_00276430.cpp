// verify: python portal/verify.py reports/to_submit/xb_00276430.cpp --va 0x00276430 --bin xb --match 'vfunc_08@CompositeDrawable'
// bin: xb
// va: 0x00276430
// what: Passes its two arguments to slot 8 of each active element (or of its other list) and controllers, then updates the pose when asked.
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

namespace pure3d {

class Pose;

// A primitive group of a drawable (no type information here; slot 10 is used).
class DrawablePart
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09();
    virtual void vfunc_10(void* a);   // +0x28
};

// What a composite's elements are (pure3d::DrawableContainer and its kinds; slots as used here).
class DrawableContainer : public core::IRefCount
{
public:
    virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(void* a, bool b);  // +0x20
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
    // One of its primitive groups and what that group holds (no type information).
    struct Struct_0025AD70
    {
        DrawablePart* m_Group;
        void* m_Begin;
        void* m_End;
        void* m_Field0C;
    };
    char m_pad04[0x34];
    unsigned char m_Flag0 : 1;               // +0x38
    char m_pad39[0x0B];
    Struct_0025AD70* m_Groups;               // +0x44
    Struct_0025AD70* m_GroupsEnd;            // +0x48
};

// A controller a composite keeps (the pose and visibility ones; slots as used here).
class FrameController : public core::IRefCount
{
public:
    virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(void* a, bool b);  // +0x20
    virtual void vfunc_09();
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
    bool sub_0017EC80();   // the flag at +0x0C
};

class Pose : public core::IRefCount
{
public:
    virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06(int a);   // +0x18
};

// The composite's other element list, of plain pointers (no type information).
class Class_00276430
{
public:
    char m_pad00[0x08];
    unsigned char m_ActiveCount;      // +0x08
    char m_pad09[0x0F];
    unsigned char* m_Active;          // +0x18
    char m_pad1C[0x08];
    DrawableContainer** m_Items;      // +0x24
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
    virtual void vfunc_08(void* a, bool b);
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
    Class_00276430* m_Field48;            // +0x48
    PoseAnimationController* m_PoseController;   // +0x4C
    FrameController* m_VisibilityController;     // +0x50
};

void CompositeDrawable::vfunc_08(void* a, bool b)
{
    if (!m_Field48)
    {
        unsigned short count = m_Elements->m_ActiveCount;
        for (unsigned short i = 0; i < count; i++)
            m_Elements->m_Array.m_Begin[m_Elements->m_Active[i]].m_Drawable->vfunc_08(a, b);
        if (m_PoseController)
            m_PoseController->vfunc_08(a, b);
        if (m_VisibilityController)
            m_VisibilityController->vfunc_08(a, b);
    }
    else
    {
        unsigned char count = m_Field48->m_ActiveCount;
        for (unsigned char i = 0; i < count; i++)
            m_Field48->m_Items[m_Field48->m_Active[i]]->vfunc_08(a, b);
    }
    if (m_Pose && m_PoseController && (m_PoseController->sub_0017EC80() == true || b == true))
        m_Pose->vfunc_06(0);
}

}
