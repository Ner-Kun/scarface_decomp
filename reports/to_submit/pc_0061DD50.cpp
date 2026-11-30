// verify: python portal/verify.py reports/to_submit/pc_0061DD50.cpp --va 0x0061DD50 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VBoatArtTemplate@@@@'
// bin: pc
// va: 0x0061DD50
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00202640 (xb_00202640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082D4C4;
extern "C" int DAT_0082D700;
extern "C" int DAT_0082D4C8;
extern "C" char DAT_0082D6E0[];
extern "C" char DAT_007E0C40[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class BoatArtTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoatArtTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082D700, DAT_0082D4C4);
    DAT_0082D4C8 = (int)DAT_0082D6E0;
    sub_00495A00((int)DAT_007E0C40, 8, 0, 0, 312, 0, 0, 0, 0);
}
