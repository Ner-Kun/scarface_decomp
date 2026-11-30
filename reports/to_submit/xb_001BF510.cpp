// verify: python portal/verify.py reports/to_submit/xb_001BF510.cpp --va 0x001BF510 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VMiniHUDElement@@@'
// bin: xb
// va: 0x001BF510
// what: Registers the script class MiniHUDElement: links it to its parent class, sets its group and type code (7) and adds one field at +0x24 (0x73780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0041BDC0[];
extern "C" char DAT_00437AA4[];
extern "C" int DAT_0041BDE0;
extern "C" int DAT_00437B00;
extern "C" int DAT_00437B04;
extern "C" unsigned char DAT_00437B08;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class MiniHUDElement;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<MiniHUDElement>::vfunc_02()
{
    sub_00070520(DAT_0041BDE0, DAT_00437B00);
    DAT_00437B04 = (int)DAT_0041BDC0;
    DAT_00437B08 = 7;
    sub_00073780((int)DAT_00437AA4, 8, 0, 0, 0x24, 0, 0, 0, 0);
}
