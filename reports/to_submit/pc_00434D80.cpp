// verify: python portal/verify.py reports/to_submit/pc_00434D80.cpp --va 0x00434D80 --bin pc --match 'sub_00434D80@Class_00434D80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00434D80
// what: Returns what slot 4 of the object at +0x08 answers, or 0 when there is none.
// how: twin
// unit: same source as xb 0x00021BE0 (xb_00021BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_00434D80
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();      // +0x10
};

class Class_00434D80
{
public:
    int sub_00434D80();
    char m_pad00[0x08];
    Object_00434D80* m_Field08;  // +0x08
};

int Class_00434D80::sub_00434D80()
{
    int result = 0;
    if (m_Field08) {
        result = m_Field08->vfunc_04();
    }
    return result;
}
