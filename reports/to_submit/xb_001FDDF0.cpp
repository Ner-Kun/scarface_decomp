// verify: python portal/verify.py reports/to_submit/xb_001FDDF0.cpp --va 0x001FDDF0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VWakeTemplate@@@@'
// bin: xb
// va: 0x001FDDF0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_004406A4;
extern "C" int DAT_0041C030;
extern "C" int DAT_004406A8;
extern "C" char DAT_0041C010[];
extern "C" char DAT_00440640[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class WakeTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<WakeTemplate>::vfunc_02()
{
    sub_00070520(DAT_0041C030, DAT_004406A4);
    DAT_004406A8 = (int)DAT_0041C010;
    sub_00073780((int)DAT_00440640, 8, 0, 0, 36, 0, 0, 0, 0);
}
