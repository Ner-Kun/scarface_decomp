// bin: xb
// va: 0x002929A0
// what: Asks slot 7 of the object two pointers down (+0x38, then +0x0C) with the tag CTNT and its argument.
// unit: twin of 0x00253690 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Object_002929A0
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

struct Holder_002929A0
{
    char m_pad00[0x0C];
    Object_002929A0* m_Field0C;  // +0x0C
};

namespace pure3d {

class PrimGroup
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
    virtual void vfunc_14();
    virtual void vfunc_15(int a1);
    char m_pad04[0x34];
    Holder_002929A0* m_Field38;  // +0x38
};

void PrimGroup::vfunc_15(int a1)
{
    m_Field38->m_Field0C->vfunc_07(0x544E5443, a1);
}

}
