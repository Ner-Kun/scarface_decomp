// verify: python portal/verify.py reports/to_submit/xb_00149F70.cpp --va 0x00149F70 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VCarAITask_CallForCar@@@@'
// bin: xb
// va: 0x00149F70
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0042E150;
extern "C" int DAT_0042E0CC;
extern "C" int DAT_0042E154;
extern "C" char DAT_0042E0AC[];
extern "C" char DAT_0042DF8C[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class CarAITask_CallForCar;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<CarAITask_CallForCar>::vfunc_02()
{
    sub_00070520(DAT_0042E0CC, DAT_0042E150);
    DAT_0042E154 = (int)DAT_0042E0AC;
    sub_00073780((int)DAT_0042DF8C, 8, 0, 0, 52, 0, 0, 0, 0);
}
