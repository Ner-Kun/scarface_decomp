// bin: xb
// va: 0x0025A980
// what: Recomputes the decal container's box from its groups' drawables (a unit box when empty), then its sphere from the box.
// unit: G (DrawableContainer / DecalContainer, examiner WO3 tail)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// A first/last/end array after one other word (as the code reads it).
template <class T> struct Vector
{
    unsigned int size() const { return (unsigned int)(m_Last - m_First); }
    T& operator[](unsigned int i) { return m_First[i]; }
    int m_Field00;     // +0x00
    T* m_First;        // +0x04
    T* m_Last;         // +0x08
    T* m_End;          // +0x0C
};

struct Vector3
{
    float x, y, z;
};

struct Sphere
{
    Vector3 m_Centre;   // +0x00
    float m_Radius;     // +0x0C
};

struct Box
{
    void sub_00018B90(const Vector3& point);   // grows the box to hold the point
    Sphere sub_00011D70() const;               // the sphere around the box
    Vector3 m_Min;      // +0x00
    Vector3 m_Max;      // +0x0C
};

namespace pure3d {

class Drawable
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a1, int a2);   // +0x20
    virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13();                 // +0x34: brings the box up to date
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16();
    virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20();
    virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual bool vfunc_24();                 // +0x60
    char m_pad04[0x0C];
    Box m_Box;                               // +0x10
};

class DrawableContainer
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a1, int a2);
    char m_pad04[0x0C];
    Box m_Box;                             // +0x10
    Sphere m_Sphere;                       // +0x28
    char m_pad38[0x08];
    Vector<Vector<Drawable*> > m_Groups;   // +0x40
};

}

namespace renderer {

class DecalContainer : public pure3d::DrawableContainer
{
public:
    virtual bool vfunc_09();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14();
};

void DecalContainer::vfunc_14()
{
    unsigned int count = m_Groups.size();
    if (count > 0)
    {
        pure3d::Drawable* drawable = (pure3d::Drawable*)m_Groups[0].m_Field00;
        drawable->vfunc_13();
        Box box = drawable->m_Box;
        m_Box = box;
        for (unsigned int i = 1; i < count; i++)
        {
            drawable = (pure3d::Drawable*)m_Groups[i].m_Field00;
            drawable->vfunc_13();
            box = drawable->m_Box;
            m_Box.sub_00018B90(box.m_Min);
            m_Box.sub_00018B90(box.m_Max);
        }
    }
    else
    {
        m_Box.m_Min.x = 0.0f;
        m_Box.m_Min.y = 0.0f;
        m_Box.m_Min.z = 0.0f;
        m_Box.m_Max.x = 1.0f;
        m_Box.m_Max.y = 1.0f;
        m_Box.m_Max.z = 1.0f;
    }
    m_Sphere = m_Box.sub_00011D70();
}

}
