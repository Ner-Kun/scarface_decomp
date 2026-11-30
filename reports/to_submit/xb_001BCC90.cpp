// verify: python portal/verify.py reports/to_submit/xb_001BCC90.cpp --va 0x001BCC90 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VHitsHUD@'
// bin: xb
// va: 0x001BCC90
// what: Registers the script class HitsHUD: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_004362C4[];
extern "C" char DAT_00436664[];
extern "C" int DAT_0043631C;
extern "C" int DAT_00436320;
extern "C" int DAT_00436684;
extern "C" unsigned char DAT_00436324;
extern "C" unsigned char DAT_0043668C;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class HitsHUD;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<HitsHUD>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_0043631C);
    DAT_00436320 = (int)DAT_00436664;
    DAT_00436324 = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_004362C4, 6, 0, 0, 0xa8, 0, 0, 0, 0);
}
