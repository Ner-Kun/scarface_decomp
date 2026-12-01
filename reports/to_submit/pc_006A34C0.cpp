// verify: python portal/verify.py reports/to_submit/pc_006A34C0.cpp --va 0x006A34C0 --bin pc --match 'sub_006A34C0@Class_006A34C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006A34C0
// what: Destructor body: sets the vtable, releases every object in the list at +0x14..+0x18, empties and frees the list, then the base destructor (0x28D470).
// how: twin
// unit: same source as xb 0x0028D930 (xb_0028D930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0076BCB8[];   // this class's vtable
extern "C" void __cdecl sub_0043CE70(void* p);   // frees memory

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

// A growable list of object pointers.
struct List
{
    unsigned int Size() const { return m_End - m_Begin; }
    Object** m_Begin;
    Object** m_End;
};

class Class_006A34C0
{
public:
    void sub_006A34C0();
    void sub_006A3040();         // the base class destructor
    int m_Field00;               // +0x00
    char m_pad04[0x10];
    List m_List;                 // +0x14
};

void Class_006A34C0::sub_006A34C0()
{
    m_Field00 = (int)DAT_0076BCB8;
    for (unsigned int i = 0; i < m_List.Size(); ++i) {
        Release(m_List.m_Begin[i]);
    }
    m_List.m_End = m_List.m_Begin;
    if (m_List.m_Begin) {
        sub_0043CE70(m_List.m_Begin);
    }
    sub_006A3040();
}
