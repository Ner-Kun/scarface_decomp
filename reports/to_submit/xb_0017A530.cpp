// verify: python portal/verify.py reports/to_submit/xb_0017A530.cpp --va 0x0017A530 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VCivilianInterior@@@'
// bin: xb
// va: 0x0017A530
// what: Registers the script class CivilianInterior: links it to its parent class, sets its group and type code (10) and adds one field (0x2169F0).
// unit: twin of 0x0002D2E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039D520[];
extern "C" char DAT_00430D44[];
extern "C" char DAT_004310E8[];
extern "C" char DAT_004310FC[];
extern "C" char sub_0002E090[];
extern "C" int DAT_00430D64;
extern "C" int DAT_00430DBC;
extern "C" int DAT_00430DC0;
extern "C" unsigned char DAT_00430DC4;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);

class CivilianInterior;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<CivilianInterior>::vfunc_02()
{
    sub_00070520(DAT_00430D64, DAT_00430DBC);
    DAT_00430DC0 = (int)DAT_00430D44;
    DAT_00430DC4 = 0xA;
    sub_002169F0((int)DAT_004310E8, (int)DAT_004310FC, (int)DAT_0039D520, (int)sub_0002E090, 2, 2, (int)DAT_0039D520);
}
