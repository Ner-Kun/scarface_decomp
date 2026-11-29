// verify: python portal/verify.py reports/to_submit/xb_001E7990.cpp --va 0x001E7990 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VResourceLoader@@@@'
// bin: xb
// va: 0x001E7990
// what: Slot 2 of the class's ConcreteClassRep: calls sub_00070520 with two globals, stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" int DAT_0043DBC8;
extern "C" int DAT_0043DBCC;
extern "C" char DAT_0043CF00[];
extern "C" char DAT_0043D864[];
extern "C" int DAT_0043D884;
extern "C" char sub_001E5220[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class ResourceLoader;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ResourceLoader>::vfunc_02()
{
    sub_00070520(DAT_0043D884, DAT_0043DBC8);
    DAT_0043DBCC = (int)DAT_0043D864;
    sub_00073780((int)DAT_0043CF00, 8, 0, 0, 0, 0, 0, (int)sub_001E5220, 0);
}