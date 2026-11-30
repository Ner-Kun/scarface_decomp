// verify: python portal/verify.py reports/to_submit/pc_00600970.cpp --va 0x00600970 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VNestSpawnObject@@@@'
// bin: pc
// va: 0x00600970
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x001E7330 (xb_001E7330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082BC78;
extern "C" int DAT_0080EFE0;
extern "C" int DAT_0082BC7C;
extern "C" char DAT_0080EFC0[];
extern "C" char DAT_007DB764[];
extern "C" char DAT_007DB778[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class NestSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<NestSpawnObject>::vfunc_02()
{
    sub_00492600(DAT_0080EFE0, DAT_0082BC78);
    DAT_0082BC7C = (int)DAT_0080EFC0;
    sub_00495A00((int)DAT_007DB778, 4, 0, 0, 72, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DB764, 6, 0, 0, 68, 0, 0, 0, 0);
}
