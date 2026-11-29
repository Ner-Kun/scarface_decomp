// verify: python portal/verify.py reports/to_submit/xb_0005E1F0.cpp --va 0x0005E1F0 --bin xb --match 'vfunc_03@VehicleContainer@renderer@'
// bin: xb
// va: 0x0005E1F0
// what: Deleting destructor: sets the vtable, releases the objects at +0xC0 and +0xC4, runs the base destructor (0x25AFE0) and frees on request.
// unit: twin of 0x000E6400 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A1654[];   // this class's vtable
extern "C" void __cdecl sub_0023F7A0(void* p);   // frees memory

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

namespace renderer {

class VehicleContainer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual VehicleContainer* vfunc_03(int flags);
    void sub_0025AFE0();         // the base class destructor
    char m_pad04[0xBC];
    Object* m_FieldC0;   // +0xC0
    Object* m_FieldC4;   // +0xC4
};

VehicleContainer* VehicleContainer::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003A1654;
    Release(m_FieldC0);
    Release(m_FieldC4);
    sub_0025AFE0();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}
