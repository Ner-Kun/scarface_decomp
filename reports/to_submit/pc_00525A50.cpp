// verify: python portal/verify.py reports/to_submit/pc_00525A50.cpp --va 0x00525A50 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAITask_CopChallenge@@@@'
// bin: pc
// va: 0x00525A50
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x0011B5F0 (xb_0011B5F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_00824310;
extern "C" int DAT_00823DBC;
extern "C" int DAT_00824314;
extern "C" char DAT_00823D9C[];
extern "C" char DAT_007C9CE4[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class AITask_CopChallenge;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AITask_CopChallenge>::vfunc_02()
{
    sub_00492600(DAT_00823DBC, DAT_00824310);
    DAT_00824314 = (int)DAT_00823D9C;
    sub_00495A00((int)DAT_007C9CE4, 4, 0, 0, 206, 0, 0, 0, 0);
}
