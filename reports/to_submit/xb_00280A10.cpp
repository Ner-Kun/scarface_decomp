// verify: python portal/verify.py reports/to_submit/xb_00280A10.cpp --va 0x00280A10 --bin xb --match 'vfunc_13@StateProp@prop@pure3d@'
// bin: xb
// va: 0x00280A10
// what: Passes the call on to slot 13 of the object at +0x98 and returns its answer; 0 when there is none.
// unit: twin of 0x000AB050 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace pure3d {
namespace prop {

class Class_00280A10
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
    virtual int vfunc_13();      // +0x34
};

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
    virtual void vfunc_12();
    virtual int vfunc_13();
    char m_pad04[0x94];
    Class_00280A10* m_Field98;   // +0x98
};

int StateProp::vfunc_13()
{
    if (m_Field98) {
        return m_Field98->vfunc_13();
    }
    return 0;
}

}
}
