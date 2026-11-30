// verify: python portal/verify.py reports/to_submit/xb_0025E120.cpp --va 0x0025E120 --bin xb --match 'sub_0025E120@Class_0025E120'
// bin: xb
// va: 0x0025E120
// what: Destructor body: sets the vtable, releases the five objects at +0x78 to +0x88 and goes on to the base destructor (0x25D0C0).
// unit: twin of 0x00276CA0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003D5C14[];   // this class's vtable

class Object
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

class Class_0025E120
{
public:
    void sub_0025E120();
    void sub_0025D0C0();         // the base class destructor
    int m_Field00;               // +0x00
    char m_pad04[0x74];
    Object* m_Field78;           // +0x78
    Object* m_Field7C;           // +0x7C
    Object* m_Field80;           // +0x80
    Object* m_Field84;           // +0x84
    Object* m_Field88;           // +0x88
};

void Class_0025E120::sub_0025E120()
{
    m_Field00 = (int)DAT_003D5C14;
    Release(m_Field78);
    Release(m_Field7C);
    Release(m_Field80);
    Release(m_Field84);
    Release(m_Field88);
    sub_0025D0C0();
}
