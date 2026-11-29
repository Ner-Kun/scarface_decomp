// verify: python portal/verify.py reports/to_submit/xb_00273BE0.cpp --va 0x00273BE0 --bin xb --match 'sub_00273BE0@Class_00273BE0'
// bin: xb
// va: 0x00273BE0
// what: Destructor body: sets the vtable, releases the object at +0x30, sets the base vtable and goes on to the base destructor (0x2A6940).
// unit: twin of 0x00280750 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003D73C4[];   // this class's vtable
extern "C" char DAT_003D72DC[];   // the base class's vtable

class Object_00273BE0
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

class Class_00273BE0
{
public:
    void sub_00273BE0();
    void sub_002A6940();         // the base class destructor
    int m_Field00;               // +0x00
    char m_pad04[0x2C];
    Object_00273BE0* m_Field30;  // +0x30
};

void Class_00273BE0::sub_00273BE0()
{
    m_Field00 = (int)DAT_003D73C4;
    Release(m_Field30);
    m_Field00 = (int)DAT_003D72DC;
    sub_002A6940();
}
