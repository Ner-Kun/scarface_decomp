// verify: python portal/verify.py reports/to_submit/pc_00680530.cpp --va 0x00680530 --bin pc --match 'sub_00680530@Class_00680530'
// bin: pc
// va: 0x00680530
// what: Releases (slot 1) and clears three object pointers: the global 0x4BC068, then +0x00 and +0x08 of this object.
// how: twin
// unit: byte twin of xb 0x00257920 (xb_00257920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_00680530
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

extern "C" Object_00680530* DAT_00859B48;

class Class_00680530
{
public:
    void sub_00680530();
    Object_00680530* m_Field00;  // +0x00
    int m_Field04;               // +0x04
    Object_00680530* m_Field08;  // +0x08
};

void Class_00680530::sub_00680530()
{
    Object_00680530* t1;
    Object_00680530* t3;
    Object_00680530* t5;
    t1 = DAT_00859B48;
    if (DAT_00859B48) {
        t1->vfunc_01();
        DAT_00859B48 = 0;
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
