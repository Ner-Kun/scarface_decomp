// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/CompositeDrawable.cpp (15 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 15 of 16 functions matched (93.75%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_13 (0x002762C0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CompositeDrawable::vfunc_13 (Proto 0x002A56A0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CompositeDrawable::vfunc_13 (Proto 0x002762C0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class CompositeDrawable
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int vfunc_13();
    char m_pad04[0x3C];
    int m_Field40; // +0x40
};

int CompositeDrawable::vfunc_13()
{
    return m_Field40;
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_08 (0x00276430, 225 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes its two arguments to slot 8 of each active element (or of its other list) and controllers, then updates the pose when asked.
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_09 (0x00276520, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says whether the composite is ready: every active element's slot 9 when it has elements, else both its controllers' slot 24.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00276520.cpp --va 0x00276520 --bin xb --match 'vfunc_09@CompositeDrawable'
// bin: xb
// va: 0x00276520
// what: Says whether the composite is ready: every active element's slot 9 when it has elements, else both its controllers' slot 24.
// unit: U5 (CompositeDrawable + ActivePrimitiveList + CompositeDrawableLoader)
// tool: Claude Opus 5.5 (from the bytes)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace pure3d {

class Pose;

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

bool CompositeDrawable::vfunc_09()
{
    if (m_Elements)
    {
        unsigned int count = m_Elements->m_ActiveCount;
        for (unsigned int i = 0; i < count; i++)
        {
            if (!m_Elements->m_Array.m_Begin[m_Elements->m_Active[(unsigned short)i]].m_Drawable->vfunc_09())
                return false;
        }
    }
    else
    {
        if (m_PoseController && !m_PoseController->vfunc_24())
            return false;
        if (m_VisibilityController && !m_VisibilityController->vfunc_24())
            return false;
    }
    return true;
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_10 (0x00276590, 284 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Draws the composite: updates its controllers, then draws each active, visible element under its joint's matrix (skins and particles without one).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00276590.cpp --va 0x00276590 --bin xb --match 'vfunc_10@CompositeDrawable'
// bin: xb
// va: 0x00276590
// what: Draws the composite: updates its controllers, then draws each active, visible element under its joint's matrix (skins and particles without one).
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
    virtual void vfunc_10(void* a, void* b); // +0x28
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
    virtual void vfunc_24();
    virtual int vfunc_25();                  // +0x64: its kind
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

struct Matrix
{
    float m[4][4];
};

class Pose : public core::IRefCount
{
public:
    virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06(int a);   // +0x18
    char m_pad04[0x08];
    int m_Field0C;                  // +0x0C
    Matrix* m_Matrices;             // +0x10
};

// The renderer's context (the global 0x492F04 points to a pointer to it; no type information here).
class Class_00492F04
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(int a);                       // +0x48: pops the matrix
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(int a, const Matrix* matrix);   // +0x64: pushes one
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
    virtual void vfunc_10(void* a, void* b);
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
    char m_pad39[0x03];
    int m_Field3C;                        // +0x3C
    Pose* m_Pose;                         // +0x40
    ActivePrimitiveList* m_Elements;      // +0x44
    Class_00276430* m_Field48;            // +0x48
    PoseAnimationController* m_PoseController;   // +0x4C
    FrameController* m_VisibilityController;     // +0x50
};

}

extern "C" pure3d::Class_00492F04** DAT_00492F04;

namespace pure3d {

void CompositeDrawable::vfunc_10(void* a, void* b)
{
    if (!m_Pose)
        return;
    m_Field3C = m_Pose->m_Field0C;
    if (m_PoseController && !m_PoseController->sub_0017EC80())
    {
        m_PoseController->vfunc_08(0, true);
        m_Pose->vfunc_06(0);
    }
    if (m_VisibilityController && !((PoseAnimationController*)m_VisibilityController)->sub_0017EC80())
        m_VisibilityController->vfunc_08(0, true);
    unsigned short count = m_Elements->m_ActiveCount;
    for (unsigned short i = 0; i < count; i++)
    {
        Struct_002776F0* element = &m_Elements->m_Array.m_Begin[m_Elements->m_Active[i]];
        if (element->m_Visible)
        {
            DrawableContainer* drawable = element->m_Drawable;
            if (drawable->vfunc_25() == 2 || drawable->vfunc_25() == 0x40)
                drawable->vfunc_10(a, b);
            else
            {
                (*DAT_00492F04)->vfunc_25(0, &m_Pose->m_Matrices[element->m_Field04]);
                drawable->vfunc_10(a, b);
                (*DAT_00492F04)->vfunc_18(0);
            }
        }
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_23 (0x002766B0, 106 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes its argument to slot 23 of each active, visible element when the composite's flag 0 is set.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002766B0.cpp --va 0x002766B0 --bin xb --match 'vfunc_23@CompositeDrawable'
// bin: xb
// va: 0x002766B0
// what: Passes its argument to slot 23 of each active, visible element when the composite's flag 0 is set.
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

void CompositeDrawable::vfunc_23(void* a)
{
    if (!a)
        return;
    if (!m_Flag0)
        return;
    unsigned short count = m_Elements->m_ActiveCount;
    for (unsigned short i = 0; i < count; i++)
    {
        Struct_002776F0* element = &m_Elements->m_Array.m_Begin[m_Elements->m_Active[i]];
        if (element->m_Visible && element->m_Drawable->m_Flag0)
            element->m_Drawable->vfunc_23(a);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_24 (0x00276720, 129 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes its argument to slot 10 of every primitive group of every active element.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00276720.cpp --va 0x00276720 --bin xb --match 'vfunc_24@CompositeDrawable'
// bin: xb
// va: 0x00276720
// what: Passes its argument to slot 10 of every primitive group of every active element.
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

void CompositeDrawable::vfunc_24(void* a)
{
    unsigned short count = m_Elements->m_ActiveCount;
    for (unsigned short i = 0; i < count; i++)
    {
        DrawableContainer* drawable = m_Elements->m_Array.m_Begin[m_Elements->m_Active[i]].m_Drawable;
        int groups = drawable->m_GroupsEnd - drawable->m_Groups;
        for (int j = 0; j < groups; j++)
            drawable->m_Groups[j].m_Group->vfunc_10(a);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_11 (0x002767B0, 93 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Refreshes the composite's active element list and calls slot 11 of each active element, then slot 25 of its pose and visibility controllers.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002767B0.cpp --va 0x002767B0 --bin xb --match 'vfunc_11@CompositeDrawable'
// bin: xb
// va: 0x002767B0
// what: Refreshes the composite's active element list and calls slot 11 of each active element, then slot 25 of its pose and visibility controllers.
// unit: U5 (CompositeDrawable + ActivePrimitiveList + CompositeDrawableLoader)
// tool: Claude Opus 5.5 (from the bytes)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace pure3d {

class Pose;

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

void CompositeDrawable::vfunc_11()
{
    if (m_Elements)
    {
        m_Elements->sub_00276310();
        unsigned short count = m_Elements->m_ActiveCount;
        for (unsigned short i = 0; i < count; i++)
            m_Elements->m_Array.m_Begin[m_Elements->m_Active[i]].m_Drawable->vfunc_11();
    }
    if (m_PoseController)
        m_PoseController->vfunc_25();
    if (m_VisibilityController)
        m_VisibilityController->vfunc_25();
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_12 (0x00276810, 115 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gives the composite a new pose (kept with a reference), passes it to its pose controller and to each of its elements.
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_15 (0x00276970, 100 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Keeps a new value at +0x0C (with a reference) and passes it to slot 15 of each element.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00276970.cpp --va 0x00276970 --bin xb --match 'vfunc_15@CompositeDrawable'
// bin: xb
// va: 0x00276970
// what: Keeps a new value at +0x0C (with a reference) and passes it to slot 15 of each element.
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

void CompositeDrawable::vfunc_15(core::IRefCount* a)
{
    Assign(m_Field0C, a);
    unsigned short count = m_Elements->m_Array.Count();
    for (unsigned short i = 0; i < count; i++)
        m_Elements->m_Array.m_Begin[i].m_Drawable->vfunc_15(a);
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_16 (0x002769E0, 72 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Drops what the composite keeps at +0x0C, then calls slot 16 of each of its elements.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002769E0.cpp --va 0x002769E0 --bin xb --match 'vfunc_16@CompositeDrawable'
// bin: xb
// va: 0x002769E0
// what: Drops what the composite keeps at +0x0C, then calls slot 16 of each of its elements.
// unit: U5 (CompositeDrawable + ActivePrimitiveList + CompositeDrawableLoader)
// tool: Claude Opus 5.5 (from the bytes)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace pure3d {

class Pose;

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

void CompositeDrawable::vfunc_16()
{
    if (m_Field0C)
    {
        m_Field0C->vfunc_01();
        m_Field0C = 0;
    }
    unsigned short count = m_Elements->m_Array.Count();
    for (unsigned short i = 0; i < count; i++)
        m_Elements->m_Array.m_Begin[i].m_Drawable->vfunc_16();
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_17 (0x00276A30, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes its argument to slot 17 of each of the composite's elements.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00276A30.cpp --va 0x00276A30 --bin xb --match 'vfunc_17@CompositeDrawable'
// bin: xb
// va: 0x00276A30
// what: Passes its argument to slot 17 of each of the composite's elements.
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
        unsigned short Count() const { return m_End - m_Begin; }
        char m_pad04[0x04];
        unsigned char m_ActiveCount;      // +0x08
        char m_pad09[0x0F];
        unsigned char* m_Active;          // +0x18: the active elements, by index
        char m_pad1C[0x08];
        Struct_002776F0* m_Begin;         // +0x24
        Struct_002776F0* m_End;           // +0x28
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

void CompositeDrawable::vfunc_17(void* a)
{
    ActivePrimitiveList* list = m_Elements;
    for (int i = 0; i < list->Count(); i++)
        list->m_Begin[(unsigned short)i].m_Drawable->vfunc_17(a);
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_18 (0x00276A80, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes its argument to slot 18 of each of the composite's elements.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00276A80.cpp --va 0x00276A80 --bin xb --match 'vfunc_18@CompositeDrawable'
// bin: xb
// va: 0x00276A80
// what: Passes its argument to slot 18 of each of the composite's elements.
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
        unsigned short Count() const { return m_End - m_Begin; }
        char m_pad04[0x04];
        unsigned char m_ActiveCount;      // +0x08
        char m_pad09[0x0F];
        unsigned char* m_Active;          // +0x18: the active elements, by index
        char m_pad1C[0x08];
        Struct_002776F0* m_Begin;         // +0x24
        Struct_002776F0* m_End;           // +0x28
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

void CompositeDrawable::vfunc_18(void* a)
{
    ActivePrimitiveList* list = m_Elements;
    for (int i = 0; i < list->Count(); i++)
        list->m_Begin[(unsigned short)i].m_Drawable->vfunc_18(a);
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_22 (0x00276AD0, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes its argument to slot 22 of each of the composite's elements.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00276AD0.cpp --va 0x00276AD0 --bin xb --match 'vfunc_22@CompositeDrawable'
// bin: xb
// va: 0x00276AD0
// what: Passes its argument to slot 22 of each of the composite's elements.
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
        unsigned short Count() const { return m_End - m_Begin; }
        char m_pad04[0x04];
        unsigned char m_ActiveCount;      // +0x08
        char m_pad09[0x0F];
        unsigned char* m_Active;          // +0x18: the active elements, by index
        char m_pad1C[0x08];
        Struct_002776F0* m_Begin;         // +0x24
        Struct_002776F0* m_End;           // +0x28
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

void CompositeDrawable::vfunc_22(void* a)
{
    ActivePrimitiveList* list = m_Elements;
    for (int i = 0; i < list->Count(); i++)
        list->m_Begin[(unsigned short)i].m_Drawable->vfunc_22(a);
}

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_03 (0x00276FC0, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::CompositeDrawable's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class CompositeDrawable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CompositeDrawable* vfunc_03(unsigned int flags);
    void sub_00276CA0();
};

#pragma optimize("y", off)
CompositeDrawable* CompositeDrawable::vfunc_03(unsigned int flags)
{
    sub_00276CA0();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawable::vfunc_05 (0x002776D0, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::CompositeDrawable::vfunc_05 (0x002776D0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00277590(int);
};

extern "C" int __cdecl sub_0023F760(int);

namespace pure3d {

class CompositeDrawable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int CompositeDrawable::vfunc_05()
{
    int t1;

    t1 = sub_0023F760(84);
    if (t1) {
        return ((Object*)t1)->sub_00277590((int)this);
    }
    return 0;
}

}

