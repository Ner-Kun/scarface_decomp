// verify: python portal/verify.py reports/to_submit/pc_005E7EA0.cpp --va 0x005E7EA0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VShaftAndDiscMarker@@@@'
// bin: pc
// va: 0x005E7EA0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x001CF0C0 (xb_001CF0C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082AD6C;
extern "C" int DAT_0082AD14;
extern "C" int DAT_0082AD70;
extern "C" char DAT_0082ACF4[];
extern "C" char DAT_007D9AF0[];
extern "C" char DAT_007D9AFC[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class ShaftAndDiscMarker;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ShaftAndDiscMarker>::vfunc_02()
{
    sub_00492600(DAT_0082AD14, DAT_0082AD6C);
    DAT_0082AD70 = (int)DAT_0082ACF4;
    sub_00495A00((int)DAT_007D9AFC, 2, 0, 0, 216, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D9AF0, 4, 0, 0, 221, 0, 0, 0, 0);
}
