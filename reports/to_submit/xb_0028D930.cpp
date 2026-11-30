// verify: python portal/verify.py reports/to_submit/xb_0028D930.cpp --va 0x0028D930 --bin xb --match 'sub_0028D930@Class_0028D930'
// bin: xb
// va: 0x0028D930
// what: Destructor body: sets the vtable, releases every object in the list at +0x14..+0x18, empties and frees the list, then the base destructor (0x28D470).
// unit: twin of 0x00291FD0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003D87A8[];   // this class's vtable
extern "C" void __cdecl sub_00027600(void* p);   // frees memory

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

class Class_0028D930
{
public:
    void sub_0028D930();
    void sub_0028D470();         // the base class destructor
    int m_Field00;               // +0x00
    char m_pad04[0x10];
    List m_List;                 // +0x14
};

void Class_0028D930::sub_0028D930()
{
    m_Field00 = (int)DAT_003D87A8;
    for (unsigned int i = 0; i < m_List.Size(); ++i) {
        Release(m_List.m_Begin[i]);
    }
    m_List.m_End = m_List.m_Begin;
    if (m_List.m_Begin) {
        sub_00027600(m_List.m_Begin);
    }
    sub_0028D470();
}
