// verify: python portal/verify.py reports/to_submit/xb_001BFD20.cpp --va 0x001BFD20 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VDistanceBubble@'
// bin: xb
// va: 0x001BFD20
// what: Registers the script class DistanceBubble: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_00436664[];
extern "C" char DAT_00437F64[];
extern "C" int DAT_00436684;
extern "C" int DAT_0043802C;
extern "C" int DAT_00438030;
extern "C" unsigned char DAT_0043668C;
extern "C" unsigned char DAT_00438034;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class DistanceBubble;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<DistanceBubble>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_0043802C);
    DAT_00438030 = (int)DAT_00436664;
    DAT_00438034 = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_00437F64, 8, 0, 0, 0x68, 0, 0, 0, 0);
}
