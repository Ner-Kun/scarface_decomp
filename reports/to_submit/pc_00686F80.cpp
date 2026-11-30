// verify: python portal/verify.py reports/to_submit/pc_00686F80.cpp --va 0x00686F80 --bin pc --match 'sub_00686F80@Class_00686F80'
// bin: pc
// va: 0x00686F80
// what: Destructor body: sets the vtable, releases the five objects at +0x78 to +0x88 and goes on to the base destructor (0x25D0C0).
// how: twin
// unit: byte twin of xb 0x0025E120 (xb_0025E120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00769FD4[];   // this class's vtable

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

class Class_00686F80
{
public:
    void sub_00686F80();
    void sub_00685FB0();         // the base class destructor
    int m_Field00;               // +0x00
    char m_pad04[0x74];
    Object* m_Field78;           // +0x78
    Object* m_Field7C;           // +0x7C
    Object* m_Field80;           // +0x80
    Object* m_Field84;           // +0x84
    Object* m_Field88;           // +0x88
};

void Class_00686F80::sub_00686F80()
{
    m_Field00 = (int)DAT_00769FD4;
    Release(m_Field78);
    Release(m_Field7C);
    Release(m_Field80);
    Release(m_Field84);
    Release(m_Field88);
    sub_00685FB0();
}
