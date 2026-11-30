// verify: python portal/verify.py reports/to_submit/xb_00049E00.cpp --va 0x00049E00 --bin xb --match 'sub_00049E00@Class_00049E00'
// bin: xb
// va: 0x00049E00
// what: Destructor body: sets the vtable, clears +0x04, releases the object at +0x10 and goes on to the base destructor (0x47D70).
// unit: twin of 0x00280750 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A04B8[];   // this class's vtable

class Object_00049E00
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

class Class_00049E00
{
public:
    void sub_00049E00();
    void sub_00047D70();         // the base class destructor
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
    char m_pad08[0x08];
    Object_00049E00* m_Field10;  // +0x10
};

void Class_00049E00::sub_00049E00()
{
    m_Field00 = (int)DAT_003A04B8;
    m_Field04 = 0;
    Release(m_Field10);
    sub_00047D70();
}
