// verify: python portal/verify.py reports/to_submit/pc_00600FB0.cpp --va 0x00600FB0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAddressSpawnObject@@@@'
// bin: pc
// va: 0x00600FB0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x001E75F0 (xb_001E75F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082BDAC;
extern "C" int DAT_0082BCD0;
extern "C" int DAT_0082BDB0;
extern "C" char DAT_0082BCB0[];
extern "C" char DAT_007DBF44[];
extern "C" char DAT_007DBF5C[];
extern "C" char sub_005F2060[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class AddressSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AddressSpawnObject>::vfunc_02()
{
    sub_00492600(DAT_0082BCD0, DAT_0082BDAC);
    DAT_0082BDB0 = (int)DAT_0082BCB0;
    sub_00495A00((int)DAT_007DBF5C, 8, 0, 0, 0, 0, 0, (int)sub_005F2060, 0);
    sub_00495A00((int)DAT_007DBF44, 6, 0, 0, 520, 0, 0, 0, 0);
}
