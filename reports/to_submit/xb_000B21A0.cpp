// verify: python portal/verify.py reports/to_submit/xb_000B21A0.cpp --va 0x000B21A0 --bin xb --match 'sub_000B21A0@Class_000B21A0'
// bin: xb
// va: 0x000B21A0
// what: Destructor body: sets the vtable, then releases (slot 1) the object at +0x08, if any, and clears the pointer.
// unit: twin of 0x000F0520 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A4FF4[];   // this class's vtable

class Object_000B21A0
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

class Class_000B21A0
{
public:
    void sub_000B21A0();
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
    Object_000B21A0* m_Field08;  // +0x08
};

void Class_000B21A0::sub_000B21A0()
{
    m_Field00 = (int)DAT_003A4FF4;
    Release(m_Field08);
}
