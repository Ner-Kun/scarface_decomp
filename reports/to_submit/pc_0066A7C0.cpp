// verify: python portal/verify.py reports/to_submit/pc_0066A7C0.cpp --va 0x0066A7C0 --bin pc --match 'sub_0066A7C0@Class_0066A7C0'
// bin: pc
// va: 0x0066A7C0
// what: Destructor body: sets the vtable, releases the object at +0x30, sets the base vtable and goes on to the base destructor (0x2A6940).
// how: twin
// unit: byte twin of xb 0x00273BE0 (xb_00273BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00768E74[];   // this class's vtable
extern "C" char DAT_00768D8C[];   // the base class's vtable

class Object_0066A7C0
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

class Class_0066A7C0
{
public:
    void sub_0066A7C0();
    void sub_0043D6E0();         // the base class destructor
    int m_Field00;               // +0x00
    char m_pad04[0x2C];
    Object_0066A7C0* m_Field30;  // +0x30
};

void Class_0066A7C0::sub_0066A7C0()
{
    m_Field00 = (int)DAT_00768E74;
    Release(m_Field30);
    m_Field00 = (int)DAT_00768D8C;
    sub_0043D6E0();
}
