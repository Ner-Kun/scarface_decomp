// verify: python portal/verify.py reports/to_submit/xb_00022130.cpp --va 0x00022130 --bin xb --match 'sub_00022130@Class_00022130'
// bin: xb
// va: 0x00022130
// what: Asks slot 4 of the object at +0x08 for another object and returns that one's value at +0x10; 0 when either is missing.
// unit: twin of 0x000554D0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Found_00022130
{
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

class Object_00022130
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual Found_00022130* vfunc_04();   // +0x10
};

class Class_00022130
{
public:
    int sub_00022130();
    char m_pad00[0x08];
    Object_00022130* m_Field08;  // +0x08
};

int Class_00022130::sub_00022130()
{
    if (m_Field08) {
        Found_00022130* found = m_Field08->vfunc_04();
        if (found) {
            return found->m_Field10;
        }
    }
    return 0;
}
