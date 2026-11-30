// verify: python portal/verify.py reports/to_submit/pc_004D6F10.cpp --va 0x004D6F10 --bin pc --match 'sub_004D6F10@Class_004D6F10'
// bin: pc
// va: 0x004D6F10
// what: Destructor body: sets the vtable, then releases (slot 1) the object at +0x08, if any, and clears the pointer.
// how: twin
// unit: byte twin of xb 0x000B21A0 (xb_000B21A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0073CA54[];   // this class's vtable

class Object_004D6F10
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

class Class_004D6F10
{
public:
    void sub_004D6F10();
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
    Object_004D6F10* m_Field08;  // +0x08
};

void Class_004D6F10::sub_004D6F10()
{
    m_Field00 = (int)DAT_0073CA54;
    Release(m_Field08);
}
