// verify: python portal/verify.py reports/to_submit/xb_001BFC40.cpp --va 0x001BFC40 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VViceCopHUD@'
// bin: xb
// va: 0x001BFC40
// what: Registers the script class ViceCopHUD: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_00436664[];
extern "C" char DAT_00437F2C[];
extern "C" int DAT_00436684;
extern "C" int DAT_00437F20;
extern "C" int DAT_00437F24;
extern "C" unsigned char DAT_0043668C;
extern "C" unsigned char DAT_00437F28;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class ViceCopHUD;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<ViceCopHUD>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_00437F20);
    DAT_00437F24 = (int)DAT_00436664;
    DAT_00437F28 = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_00437F2C, 8, 0, 0, 0x70, 0, 0, 0, 0);
}
