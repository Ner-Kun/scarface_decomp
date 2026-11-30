// verify: python portal/verify.py reports/to_submit/pc_0061CDF0.cpp --va 0x0061CDF0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAirplaneArtTemplate@@@@'
// bin: pc
// va: 0x0061CDF0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00201960 (xb_00201960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082D3E8;
extern "C" int DAT_0082D700;
extern "C" int DAT_0082D3EC;
extern "C" char DAT_0082D6E0[];
extern "C" char DAT_007E03B4[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class AirplaneArtTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AirplaneArtTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082D700, DAT_0082D3E8);
    DAT_0082D3EC = (int)DAT_0082D6E0;
    sub_00495A00((int)DAT_007E03B4, 8, 0, 0, 304, 0, 0, 0, 0);
}
