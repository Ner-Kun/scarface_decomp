// verify: python portal/verify.py reports/to_submit/xb_001BEC40.cpp --va 0x001BEC40 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VIntimidationHUD@@@'
// bin: xb
// va: 0x001BEC40
// what: Registers the script class IntimidationHUD: links it to its parent class, sets its group and type code (22) and adds one field at +0x54C (0x73780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_00436664[];
extern "C" char DAT_00437518[];
extern "C" int DAT_00436684;
extern "C" int DAT_0043750C;
extern "C" int DAT_00437510;
extern "C" unsigned char DAT_00437514;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class IntimidationHUD;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<IntimidationHUD>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_0043750C);
    DAT_00437510 = (int)DAT_00436664;
    DAT_00437514 = 0x16;
    sub_00073780((int)DAT_00437518, 4, 0, 0, 0x54C, 0, 0, 0, 0);
}
