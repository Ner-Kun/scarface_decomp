// verify: python portal/verify.py reports/to_submit/pc_006308F0.cpp --va 0x006308F0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VEffectCollectionTemplate@@@@'
// bin: pc
// va: 0x006308F0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00211FA0 (xb_00211FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082E15C;
extern "C" int DAT_0080F63C;
extern "C" int DAT_0082E160;
extern "C" char DAT_0080F61C[];
extern "C" char DAT_007E98A8[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class EffectCollectionTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<EffectCollectionTemplate>::vfunc_02()
{
    sub_00492600(DAT_0080F63C, DAT_0082E15C);
    DAT_0082E160 = (int)DAT_0080F61C;
    sub_00495A00((int)DAT_007E98A8, 8, 0, 0, 36, 0, 0, 0, 0);
}
