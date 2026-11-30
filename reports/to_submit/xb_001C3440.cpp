// verify: python portal/verify.py reports/to_submit/xb_001C3440.cpp --va 0x001C3440 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VSystemDialogBox@@@'
// bin: xb
// va: 0x001C3440
// what: Registers the script class SystemDialogBox: links it to its parent class, sets its group and type code (7) and adds one field (0x1C33C0).
// unit: twin of 0x0002D2E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039D520[];
extern "C" char DAT_00436664[];
extern "C" char DAT_00438528[];
extern "C" char DAT_00438538[];
extern "C" char sub_001C42C0[];
extern "C" int DAT_00436684;
extern "C" int DAT_0043849C;
extern "C" int DAT_004384A0;
extern "C" unsigned char DAT_004384A4;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_001C33C0(int, int, int, int, int, int, int);

class SystemDialogBox;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<SystemDialogBox>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_0043849C);
    DAT_004384A0 = (int)DAT_00436664;
    DAT_004384A4 = 7;
    sub_001C33C0((int)DAT_00438528, (int)DAT_00438538, (int)DAT_0039D520, (int)sub_001C42C0, 4, 0xA, (int)DAT_0039D520);
}
