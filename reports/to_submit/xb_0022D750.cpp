// verify: python portal/verify.py reports/to_submit/xb_0022D750.cpp --va 0x0022D750 --bin xb --match 'sub_0022D750@Class_0022D750'
// bin: xb
// va: 0x0022D750
// what: Calls slot 3 of the current entry (index at +0x44) of the pointer table at +0x4C, when that entry is set.
// unit: twin of 0x00027490 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_0022D750
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();     // +0x0C
};

class Class_0022D750
{
public:
    void sub_0022D750();
    char m_pad00[0x44];
    int m_Field44;               // +0x44
    int m_Field48;               // +0x48
    Object_0022D750* m_Field4C[1];   // +0x4C
};

void Class_0022D750::sub_0022D750()
{
    if (m_Field4C[m_Field44]) {
        m_Field4C[m_Field44]->vfunc_03();
    }
}
