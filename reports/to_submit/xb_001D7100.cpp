// verify: python portal/verify.py reports/to_submit/xb_001D7100.cpp --va 0x001D7100 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VSoundPoiObject@'
// bin: xb
// va: 0x001D7100
// what: Registers the script class SoundPoiObject: links it to its parent class, sets its group and adds its fields (0x1D7090, 0x73780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char sub_001D7010[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0041B6B4[];
extern "C" char DAT_0043B668[];
extern "C" char DAT_0043B67C[];
extern "C" int DAT_0041B6D4;
extern "C" int DAT_0043B6B0;
extern "C" int DAT_0043B6B4;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_001D7090(int, int, int, int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class SoundPoiObject;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<SoundPoiObject>::vfunc_02()
{
    sub_00070520(DAT_0041B6D4, DAT_0043B6B0);
    DAT_0043B6B4 = (int)DAT_0041B6B4;
    sub_001D7090((int)DAT_0043B67C, (int)DAT_0039D520, (int)sub_001D7010, 2, 2, (int)DAT_0039D520);
    sub_00073780((int)DAT_0043B668, 8, 0, 0, 0x88, 0, 0, 0, 0);
}
