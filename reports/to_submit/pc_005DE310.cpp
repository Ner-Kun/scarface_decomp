// verify: python portal/verify.py reports/to_submit/pc_005DE310.cpp --va 0x005DE310 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VLoadPackage@@@@'
// bin: pc
// va: 0x005DE310
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x001C71E0 (xb_001C71E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082A320;
extern "C" int DAT_0080EFE0;
extern "C" int DAT_0082A324;
extern "C" char DAT_0080EFC0[];
extern "C" char DAT_007D7A74[];
extern "C" char DAT_007D7A7C[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class LoadPackage;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<LoadPackage>::vfunc_02()
{
    sub_00492600(DAT_0080EFE0, DAT_0082A320);
    DAT_0082A324 = (int)DAT_0080EFC0;
    sub_00495A00((int)DAT_007D7A7C, 8, 0, 0, 68, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7A74, 4, 0, 0, 85, 0, 0, 0, 0);
}
