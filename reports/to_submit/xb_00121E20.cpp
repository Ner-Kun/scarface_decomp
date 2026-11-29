// verify: python portal/verify.py reports/to_submit/xb_00121E20.cpp --va 0x00121E20 --bin xb --match 'sub_00121E20@Class_00121E20'
// bin: xb
// va: 0x00121E20
// what: Releases the objects at +0x0C and +0x08 (when set), clears both pointers and sets the base vtable (0x39E22C).
// unit: twin of 0x000206C0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039E22C[];   // the base class's vtable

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
    }
    p = 0;
}

class Class_00121E20
{
public:
    void sub_00121E20();
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
    Object* m_Field08;           // +0x08
    Object* m_Field0C;           // +0x0C
};

void Class_00121E20::sub_00121E20()
{
    Release(m_Field0C);
    Release(m_Field08);
    m_Field00 = (int)DAT_0039E22C;
}
