// verify: python portal/verify.py reports/to_submit/xb_00056640.cpp --va 0x00056640 --bin xb --match 'sub_00056640@Class_00056640'
// bin: xb
// va: 0x00056640
// what: Destructor body: sets the vtable, releases every object in the list at +0x84..+0x88, frees the list and goes on to the base destructor (0x59290).
// unit: twin of 0x00291FD0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A0E94[];   // this class's vtable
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

class Class_00056640
{
public:
    void sub_00056640();
    void sub_00059290();         // the base class destructor
    int m_Field00;               // +0x00
    char m_pad04[0x80];
    List m_List;                 // +0x84
};

void Class_00056640::sub_00056640()
{
    m_Field00 = (int)DAT_003A0E94;
    for (unsigned int i = 0; i < m_List.Size(); ++i) {
        Release(m_List.m_Begin[i]);
    }
    if (m_List.m_Begin) {
        sub_00027600(m_List.m_Begin);
    }
    sub_00059290();
}
