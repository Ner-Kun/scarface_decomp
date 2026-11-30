// verify: python portal/verify.py reports/to_submit/pc_0058A7E0.cpp --va 0x0058A7E0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VInventoryBox@@@@'
// bin: pc
// va: 0x0058A7E0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x0017A8B0 (xb_0017A8B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_00826FB0;
extern "C" int DAT_0080EFE0;
extern "C" int DAT_00826FB4;
extern "C" char DAT_0080EFC0[];
extern "C" char DAT_007D1284[];
extern "C" char DAT_007D1298[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class InventoryBox;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<InventoryBox>::vfunc_02()
{
    sub_00492600(DAT_0080EFE0, DAT_00826FB0);
    DAT_00826FB4 = (int)DAT_0080EFC0;
    sub_00495A00((int)DAT_007D1298, 2, 0, 0, 64, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D1284, 8, 0, 0, 68, 0, 0, 0, 0);
}
