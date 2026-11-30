// bin: xb
// va: 0x0027C200
// what: Asks slot 7 of the object two pointers down (+0x7C, then +0x0C) with the tag FADE and its argument.
// unit: twin of 0x00253690 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Object_0027C200
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(unsigned int tag, int a2);   // +0x1C
};

struct Holder_0027C200
{
    char m_pad00[0x0C];
    Object_0027C200* m_Field0C;  // +0x0C
};

namespace pure3d {

class BillboardQuadGroup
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
    virtual void vfunc_13();
    virtual void vfunc_14(int a1);
    char m_pad04[0x78];
    Holder_0027C200* m_Field7C;  // +0x7C
};

void BillboardQuadGroup::vfunc_14(int a1)
{
    m_Field7C->m_Field0C->vfunc_07(0x45444146, a1);
}

}
