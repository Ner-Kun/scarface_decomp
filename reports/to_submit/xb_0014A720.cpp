// verify: python portal/verify.py reports/to_submit/xb_0014A720.cpp --va 0x0014A720 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VBoundarySphere@@@@'
// bin: xb
// va: 0x0014A720
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0042E3FC;
extern "C" int DAT_0041B6D4;
extern "C" int DAT_0042E400;
extern "C" char DAT_0041B6B4[];
extern "C" char DAT_0042E3A0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class BoundarySphere;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoundarySphere>::vfunc_02()
{
    sub_00070520(DAT_0041B6D4, DAT_0042E3FC);
    DAT_0042E400 = (int)DAT_0041B6B4;
    sub_00073780((int)DAT_0042E3A0, 6, 0, 0, 116, 0, 0, 0, 0);
}
