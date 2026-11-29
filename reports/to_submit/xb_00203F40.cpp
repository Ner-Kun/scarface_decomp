// verify: python portal/verify.py reports/to_submit/xb_00203F40.cpp --va 0x00203F40 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VBoatDamageProperties@@@@'
// bin: xb
// va: 0x00203F40
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00443CD4;
extern "C" int DAT_00447B00;
extern "C" int DAT_00443CD8;
extern "C" char DAT_00447AE0[];
extern "C" char DAT_00443BA0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class BoatDamageProperties;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoatDamageProperties>::vfunc_02()
{
    sub_00070520(DAT_00447B00, DAT_00443CD4);
    DAT_00443CD8 = (int)DAT_00447AE0;
    sub_00073780((int)DAT_00443BA0, 8, 0, 0, 220, 0, 0, 0, 0);
}
