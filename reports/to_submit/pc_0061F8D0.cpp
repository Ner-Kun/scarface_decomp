// verify: python portal/verify.py reports/to_submit/pc_0061F8D0.cpp --va 0x0061F8D0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VBoatDamageProperties@@@@'
// bin: pc
// va: 0x0061F8D0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00203F40 (xb_00203F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082D5CC;
extern "C" int DAT_0082DD10;
extern "C" int DAT_0082D5D0;
extern "C" char DAT_0082DCF0[];
extern "C" char DAT_007E2414[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class BoatDamageProperties;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoatDamageProperties>::vfunc_02()
{
    sub_00492600(DAT_0082DD10, DAT_0082D5CC);
    DAT_0082D5D0 = (int)DAT_0082DCF0;
    sub_00495A00((int)DAT_007E2414, 8, 0, 0, 220, 0, 0, 0, 0);
}
