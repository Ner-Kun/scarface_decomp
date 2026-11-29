// verify: python portal/verify.py reports/to_submit/xb_0025A580.cpp --va 0x0025A580 --bin xb --match 'vfunc_08@DrawableContainer'
// bin: xb
// va: 0x0025A580
// what: Passes its two arguments to slot 8 of every drawable in every group of the container.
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

void DrawableContainer::vfunc_08(int a1, int a2)
{
    unsigned int count = m_Groups.size();
    for (unsigned int i = 0; i < count; i++)
    {
        Vector<Drawable*>& group = m_Groups[i];
        unsigned int n = group.size();
        for (unsigned int j = 0; j < n; j++)
        {
            if (group[j])
                group[j]->vfunc_08(a1, a2);
        }
    }
}

}
