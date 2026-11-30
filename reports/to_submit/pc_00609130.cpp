// verify: python portal/verify.py reports/to_submit/pc_00609130.cpp --va 0x00609130 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VStatePropSnapToWaterTemplate@@@@'
// bin: pc
// va: 0x00609130
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x001EE7F0 (xb_001EE7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082C5BC;
extern "C" int DAT_0082C0EC;
extern "C" int DAT_0082C5C0;
extern "C" char DAT_0082C0CC[];
extern "C" char DAT_007DD5CC[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class StatePropSnapToWaterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082C0EC, DAT_0082C5BC);
    DAT_0082C5C0 = (int)DAT_0082C0CC;
    sub_00495A00((int)DAT_007DD5CC, 6, 0, 0, 36, 0, 0, 0, 0);
}
