// verify: python portal/verify.py reports/to_submit/pc_0069CF50.cpp --va 0x0069CF50 --bin pc --match 'vfunc_13@StateProp@prop@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0069CF50
// what: Passes the call on to slot 13 of the object at +0x98 and returns its answer; 0 when there is none.
// how: twin
// unit: same source as xb 0x00280A10 (xb_00280A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {
namespace prop {

class Class_0069CF50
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
    Class_0069CF50* m_Field98;   // +0x98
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
