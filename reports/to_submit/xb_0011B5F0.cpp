// verify: python portal/verify.py reports/to_submit/xb_0011B5F0.cpp --va 0x0011B5F0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VAITask_CopChallenge@@@@'
// bin: xb
// va: 0x0011B5F0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00429414;
extern "C" int DAT_00428EC0;
extern "C" int DAT_00429418;
extern "C" char DAT_00428EA0[];
extern "C" char DAT_0042988C[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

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
    sub_00070520(DAT_00428EC0, DAT_00429414);
    DAT_00429418 = (int)DAT_00428EA0;
    sub_00073780((int)DAT_0042988C, 4, 0, 0, 206, 0, 0, 0, 0);
}
