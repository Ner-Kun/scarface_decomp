// verify: python portal/verify.py reports/to_submit/xb_00024EA0.cpp --va 0x00024EA0 --bin xb --match 'vfunc_01@?$ConcreteClassRep@VFEGroupObject@@@'
// bin: xb
// va: 0x00024EA0
// what: Makes one FEGroupObject: takes 0x44 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70), sets the vtable; 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039EA0C[];   // the made object's vtable
extern "C" short DAT_0041B448;
extern "C" unsigned short DAT_0041B44C;
extern "C" void* __cdecl sub_000275B0(unsigned int size, int allocator);

// What is made (no layout known beyond what this function sets).
struct Made
{
    Made* sub_00028F70(int a1, int a2, int a3, unsigned short a4);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x3C];
    int m_Field40;               // +0x40
};

class FEGroupObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<FEGroupObject>::vfunc_01()
{
    Made* made = (Made*)sub_000275B0(0x44, m_Field28);
    if (made) {
        made->sub_00028F70(0, m_Field28, DAT_0041B448, DAT_0041B44C);
        made->m_Field00 = (int)DAT_0039EA0C;
        made->m_Field40 = 0;
        return made;
    }
    return 0;
}
