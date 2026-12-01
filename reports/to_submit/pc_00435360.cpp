// verify: python portal/verify.py reports/to_submit/pc_00435360.cpp --va 0x00435360 --bin pc --match 'sub_00435360@Class_00435360' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435360
// what: Asks slot 4 of the object at +0x08 for another object and returns that one's value at +0x10; 0 when either is missing.
// how: twin
// unit: same source as xb 0x00022130 (xb_00022130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Found_00435360
{
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

class Object_00435360
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual Found_00435360* vfunc_04();   // +0x10
};

class Class_00435360
{
public:
    int sub_00435360();
    char m_pad00[0x08];
    Object_00435360* m_Field08;  // +0x08
};

int Class_00435360::sub_00435360()
{
    if (m_Field08) {
        Found_00435360* found = m_Field08->vfunc_04();
        if (found) {
            return found->m_Field10;
        }
    }
    return 0;
}
