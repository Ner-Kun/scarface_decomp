// verify: python portal/verify.py reports/to_submit/pc_00445DE0.cpp --va 0x00445DE0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VGameGroup@@@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00445DE0
// what: Makes one GameGroup: takes 0x40 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70); 0 if none.
// how: twin
// unit: same source as xb 0x0002CE40 (xb_0002CE40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" short DAT_007BE7EC;
extern "C" unsigned short DAT_007BE7F0;
extern "C" void* __cdecl sub_0043CE20(unsigned int size, int allocator);

// What is made (no layout known beyond what this function sets).
struct Made
{
    Made* sub_00441A40(int a1, int a2, int a3, unsigned short a4);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x3C];
    int m_Field40;               // +0x40
};

class GameGroup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<GameGroup>::vfunc_01()
{
    Made* made = (Made*)sub_0043CE20(0x40, m_Field28);
    if (made) {
        return made->sub_00441A40(0, m_Field28, DAT_007BE7EC, DAT_007BE7F0);
    }
    return 0;
}
