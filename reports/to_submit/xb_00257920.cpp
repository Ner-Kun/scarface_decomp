// verify: python portal/verify.py reports/to_submit/xb_00257920.cpp --va 0x00257920 --bin xb --match 'sub_00257920@Class_00257920'
// bin: xb
// va: 0x00257920
// what: Releases (slot 1) and clears three object pointers: the global 0x4BC068, then +0x00 and +0x08 of this object.
// unit: twin of 0x002667B0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_00257920
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

extern "C" Object_00257920* DAT_004BC068;

class Class_00257920
{
public:
    void sub_00257920();
    Object_00257920* m_Field00;  // +0x00
    int m_Field04;               // +0x04
    Object_00257920* m_Field08;  // +0x08
};

void Class_00257920::sub_00257920()
{
    Object_00257920* t1;
    Object_00257920* t3;
    Object_00257920* t5;
    t1 = DAT_004BC068;
    if (DAT_004BC068) {
        t1->vfunc_01();
        DAT_004BC068 = 0;
    }
    t3 = m_Field00;
    if (m_Field00) {
        t3->vfunc_01();
        m_Field00 = 0;
    }
    t5 = m_Field08;
    if (m_Field08) {
        t5->vfunc_01();
        m_Field08 = 0;
    }
}
