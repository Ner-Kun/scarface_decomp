// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/DrawableContainer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DrawableContainer::vfunc_08 (0x0025A580, 122 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes its two arguments to slot 8 of every drawable in every group of the container.
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::DrawableContainer::vfunc_03 (0x0025B030, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::DrawableContainer's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class DrawableContainer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DrawableContainer* vfunc_03(unsigned int flags);
    void sub_0025AFE0();
};

#pragma optimize("y", off)
DrawableContainer* DrawableContainer::vfunc_03(unsigned int flags)
{
    sub_0025AFE0();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

