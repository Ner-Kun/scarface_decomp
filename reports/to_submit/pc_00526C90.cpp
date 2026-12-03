// verify: python portal/verify.py reports/to_submit/pc_00526C90.cpp --va 0x00526C90 --bin pc --match 'sub_00526C90'
// bin: pc
// va: 0x00526C90
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0011BFA0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007CAB6C[];
extern "C" char DAT_007CAB74[];
extern "C" char DAT_007CAB7C[];
extern "C" char DAT_007CAB84[];
extern "C" char DAT_007CAB8C[];
extern "C" char DAT_007CAB94[];
extern "C" char DAT_007CAB9C[];
extern "C" char DAT_007CABAC[];
extern "C" char DAT_007CABBC[];
extern "C" char DAT_007CABC8[];
extern "C" char DAT_007CABD4[];
extern "C" char DAT_007CABE0[];
extern "C" char sub_005E1BB0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

void __cdecl sub_00526C90(void)
{
    sub_00495A00((int)DAT_007CABE0, 2, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CABD4, 2, 0, 0, 48, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CABC8, 4, 0, 0, 52, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CABBC, 2, 0, 0, 44, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CABAC, 0, 0, 0, 54, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CAB9C, 0, 0, 0, 53, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446280* rep = memory ? ((Class_00446280*)memory)->sub_00446280((int)sub_005E1BB0) : 0;
    sub_00492270((int)DAT_007CAB8C, (int)DAT_007CAB94, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_00446280* rep2 = memory2 ? ((Class_00446280*)memory2)->sub_00446280((int)sub_005E1BB0) : 0;
    sub_00492270((int)DAT_007CAB7C, (int)DAT_007CAB84, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 2, 2);
    void* memory3 = sub_0043CE20(0x10, 4);
    Class_00446280* rep3 = memory3 ? ((Class_00446280*)memory3)->sub_00446280((int)sub_005E1BB0) : 0;
    sub_00492270((int)DAT_007CAB6C, (int)DAT_007CAB74, (int)DAT_0072FC64, (int)rep3, (int)DAT_0072FC64, 2, 2);
}
