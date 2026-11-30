// verify: python portal/verify.py reports/to_submit/pc_006019C0.cpp --va 0x006019C0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VSpawnTemplateGroup@@@@'
// bin: pc
// va: 0x006019C0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x001E7A00 (xb_001E7A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082BFBC;
extern "C" int DAT_0080F400;
extern "C" int DAT_0082BFC0;
extern "C" char DAT_0080F3E0[];
extern "C" char DAT_007DC370[];
extern "C" char DAT_007DC388[];
extern "C" char sub_00604770[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class SpawnTemplateGroup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<SpawnTemplateGroup>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0082BFBC);
    DAT_0082BFC0 = (int)DAT_0080F3E0;
    sub_00495A00((int)DAT_007DC388, 8, 0, 0, 0, 0, 0, (int)sub_00604770, 0);
    sub_00495A00((int)DAT_007DC370, 2, 0, 0, 48, 0, 0, 0, 0);
}
