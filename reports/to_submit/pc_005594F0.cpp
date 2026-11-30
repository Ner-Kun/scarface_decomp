// verify: python portal/verify.py reports/to_submit/pc_005594F0.cpp --va 0x005594F0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VBoundarySphere@@@@'
// bin: pc
// va: 0x005594F0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x0014A720 (xb_0014A720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_00825080;
extern "C" int DAT_0080F038;
extern "C" int DAT_00825084;
extern "C" char DAT_0080F018[];
extern "C" char DAT_007CE558[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class BoundarySphere;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoundarySphere>::vfunc_02()
{
    sub_00492600(DAT_0080F038, DAT_00825080);
    DAT_00825084 = (int)DAT_0080F018;
    sub_00495A00((int)DAT_007CE558, 6, 0, 0, 116, 0, 0, 0, 0);
}
