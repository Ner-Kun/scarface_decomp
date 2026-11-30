// verify: python portal/verify.py reports/to_submit/pc_0058AA20.cpp --va 0x0058AA20 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VInventoryOwner@@@@'
// bin: pc
// va: 0x0058AA20
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x0017AA80 (xb_0017AA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_008270E4;
extern "C" int DAT_0080F274;
extern "C" int DAT_008270E8;
extern "C" char DAT_0080F254[];
extern "C" char DAT_007D13A8[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class InventoryOwner;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<InventoryOwner>::vfunc_02()
{
    sub_00492600(DAT_0080F274, DAT_008270E4);
    DAT_008270E8 = (int)DAT_0080F254;
    sub_00495A00((int)DAT_007D13A8, 2, 0, 0, 168, 0, 0, 0, 0);
}
