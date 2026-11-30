// verify: python portal/verify.py reports/to_submit/xb_0002D620.cpp --va 0x0002D620 --bin xb --match 'vfunc_01@?$ConcreteClassRep@VGameSet@@@'
// bin: xb
// va: 0x0002D620
// what: Makes one GameSet: takes 0x40 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x29850); 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" short DAT_0041B448;
extern "C" unsigned short DAT_0041B44C;
extern "C" void* __cdecl sub_000275B0(unsigned int size, int allocator);

// What is made (no layout known beyond what this function sets).
struct Made
{
    Made* sub_00029850(int a1, int a2, int a3, unsigned short a4);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x3C];
    int m_Field40;               // +0x40
};

class GameSet;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<GameSet>::vfunc_01()
{
    Made* made = (Made*)sub_000275B0(0x40, m_Field28);
    if (made) {
        return made->sub_00029850(0, m_Field28, DAT_0041B448, DAT_0041B44C);
    }
    return 0;
}
