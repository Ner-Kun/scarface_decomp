// verify: python portal/verify.py reports/to_submit/xb_001FCD10.cpp --va 0x001FCD10 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VMainCharacterTemplate@@@@'
// bin: xb
// va: 0x001FCD10
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043FA74;
extern "C" int DAT_0043FA48;
extern "C" int DAT_0043FA78;
extern "C" char DAT_0043FA28[];
extern "C" char DAT_0043F388[];
extern "C" char DAT_0043F398[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class MainCharacterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<MainCharacterTemplate>::vfunc_02()
{
    sub_00070520(DAT_0043FA48, DAT_0043FA74);
    DAT_0043FA78 = (int)DAT_0043FA28;
    sub_00073780((int)DAT_0043F398, 8, 0, 0, 164, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043F388, 4, 0, 0, 168, 0, 0, 0, 0);
}
