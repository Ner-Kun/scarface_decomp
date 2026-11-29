// verify: python portal/verify.py reports/to_submit/xb_0025A600.cpp --va 0x0025A600 --bin xb --match 'vfunc_09@DecalContainer'
// bin: xb
// va: 0x0025A600
// what: True when slot 24 of every drawable in every group of the decal container says true; false at the first that does not.
// unit: G (DrawableContainer / DecalContainer, examiner WO3 tail)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// A first/last/end array after one other word (as the code reads it; in a group the word is its drawable, 0x25A980).
template <class T> struct Vector
{
    unsigned int size() const { return (unsigned int)(m_Last - m_First); }
    T& operator[](unsigned int i) { return m_First[i]; }
    int m_Field00;     // +0x00
    T* m_First;        // +0x04
    T* m_Last;         // +0x08
    T* m_End;          // +0x0C
};

namespace pure3d {

class Drawable
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a1, int a2);   // +0x20
    virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16();
    virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20();
    virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual bool vfunc_24();                 // +0x60
};

class DrawableContainer
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a1, int a2);
    char m_pad04[0x3C];
    Vector<Vector<Drawable*> > m_Groups;   // +0x40
};

}

namespace renderer {

class DecalContainer : public pure3d::DrawableContainer
{
public:
    virtual bool vfunc_09();
};

bool DecalContainer::vfunc_09()
{
    unsigned int count = m_Groups.size();
    for (unsigned int i = 0; i < count; i++)
    {
        Vector<pure3d::Drawable*>& group = m_Groups[i];
        unsigned int n = group.size();
        for (unsigned int j = 0; j < n; j++)
        {
            if (group[j] && !group[j]->vfunc_24())
                return false;
        }
    }
    return true;
}

}
