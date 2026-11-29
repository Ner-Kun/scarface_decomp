// bin: xb
// va: 0x00276D10
// what: Works out the composite's bounds: each active, visible element's box moved by its joint's matrix and added in, then the sphere around the result.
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
struct Matrix;

struct Sphere
{
    float m_Centre[3];
    float m_Radius;
};

struct Box
{
    void sub_0005DD70(const Matrix* matrix, const Box* box);   // this = box moved by matrix (its corners' bounds)
    void sub_00018B90(const float* point);                     // grows to take in point
    Sphere* sub_00011D70(Sphere* out) const;                   // the sphere around it
    void Reset()
    {
        m_Min[0] = 1e12f;
        m_Min[1] = 1e12f;
        m_Min[2] = 1e12f;
        m_Max[0] = -1e12f;
        m_Max[1] = -1e12f;
        m_Max[2] = -1e12f;
    }
    void Clear()
    {
        m_Min[0] = 0;
        m_Min[1] = 0;
        m_Min[2] = 0;
        m_Max[0] = 0;
        m_Max[1] = 0;
        m_Max[2] = 0;
    }
    float m_Min[3];
    float m_Max[3];
};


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
    virtual void vfunc_13();
    virtual void vfunc_14();                 // +0x38: works out its bounds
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
    char m_pad04[0x0C];
    Box m_Box;                               // +0x10
    char m_pad28[0x10];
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
    virtual void vfunc_13();
    virtual void vfunc_14();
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
    Box m_Box;                            // +0x10
    Sphere m_Sphere;                      // +0x28
    unsigned char m_Flag0 : 1;            // +0x38
    char m_pad39[0x03];
    int m_Field3C;                        // +0x3C
    Pose* m_Pose;                         // +0x40
    ActivePrimitiveList* m_Elements;      // +0x44
    Class_00276430* m_Field48;            // +0x48
    PoseAnimationController* m_PoseController;   // +0x4C
    FrameController* m_VisibilityController;     // +0x50
};

void CompositeDrawable::vfunc_14()
{
    if (!m_Pose)
        return;
    m_Pose->vfunc_06(0);
    m_Box.Reset();
    m_Sphere.m_Centre[0] = 0;
    m_Sphere.m_Centre[1] = 0;
    m_Sphere.m_Centre[2] = 0;
    m_Sphere.m_Radius = 0;
    unsigned short count = m_Elements->m_ActiveCount;
    for (unsigned short i = 0; i < count; i++)
    {
        Struct_002776F0* element = &m_Elements->m_Array.m_Begin[m_Elements->m_Active[i]];
        if (element->m_Visible)
        {
            DrawableContainer* drawable = element->m_Drawable;
            drawable->vfunc_14();
            Box box = drawable->m_Box;
            if (drawable->vfunc_25() != 2 && drawable->vfunc_25() != 0x40)
                box.sub_0005DD70(&m_Pose->m_Matrices[element->m_Field04], &box);
            m_Box.sub_00018B90(box.m_Min);
            m_Box.sub_00018B90(box.m_Max);
        }
    }
    if (m_Box.m_Min[0] > m_Box.m_Max[0] || m_Box.m_Min[1] > m_Box.m_Max[1] || m_Box.m_Min[2] > m_Box.m_Max[2])
        m_Box.Clear();
    {
        Sphere sphere;
        Sphere* around = m_Box.sub_00011D70(&sphere);
        m_Sphere.m_Centre[0] = around->m_Centre[0];
        m_Sphere.m_Centre[1] = around->m_Centre[1];
        m_Sphere.m_Centre[2] = around->m_Centre[2];
        m_Sphere.m_Radius = around->m_Radius;
    }
}

}
