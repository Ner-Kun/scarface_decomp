// verify: python portal/verify.py reports/to_submit/xb_00021BE0.cpp --va 0x00021BE0 --bin xb --match 'sub_00021BE0@Class_00021BE0'
// bin: xb
// va: 0x00021BE0
// what: Returns what slot 4 of the object at +0x08 answers, or 0 when there is none.
// unit: twin of 0x0004D5B0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_00021BE0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();      // +0x10
};

class Class_00021BE0
{
public:
    int sub_00021BE0();
    char m_pad00[0x08];
    Object_00021BE0* m_Field08;  // +0x08
};

int Class_00021BE0::sub_00021BE0()
{
    int result = 0;
    if (m_Field08) {
        result = m_Field08->vfunc_04();
    }
    return result;
}
