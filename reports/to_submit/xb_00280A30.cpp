// verify: python portal/verify.py reports/to_submit/xb_00280A30.cpp --va 0x00280A30 --bin xb --match 'vfunc_12@StateProp@prop@pure3d@'
// bin: xb
// va: 0x00280A30
// what: Passes the call on to slot 12 of the object at +0x98, when there is one.
// unit: twin of 0x00120920 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Target_00280A30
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
    virtual void vfunc_12(int a1);
};

namespace pure3d {
namespace prop {

class StateProp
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
    virtual void vfunc_12(int a1);
    char m_pad04[0x94];
    Target_00280A30* m_Field98;   // +0x98
};

void StateProp::vfunc_12(int a1)
{
    if (m_Field98) {
        m_Field98->vfunc_12(a1);
    }
}

}
}
