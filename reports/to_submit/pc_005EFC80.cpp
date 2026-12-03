// verify: python portal/verify.py reports/to_submit/pc_005EFC80.cpp --va 0x005EFC80 --bin pc --match 'sub_005EFC80'
// bin: pc
// va: 0x005EFC80
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001D6D50; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DAAE4[];
extern "C" char DAT_007DAAFC[];
extern "C" char DAT_007DAB0C[];
extern "C" char DAT_007DAB1C[];
extern "C" char DAT_007DAB28[];
extern "C" char DAT_007DAB34[];
extern "C" char sub_005E1BB0[];
extern "C" char sub_005EF7B0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00526A60
{
public:
    Class_00526A60* sub_00526A60(int arg);
};

void __cdecl sub_005EFC80(void)
{
    sub_00495A00((int)DAT_007DAB34, 8, 0, 0, 208, 0, (int)sub_005E1BB0, 0, 0);
    sub_00495A00((int)DAT_007DAB28, 6, 0, 0, 196, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DAB1C, 4, 0, 0, 212, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DAB0C, 4, 0, 0, 214, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00526A60* rep = memory ? ((Class_00526A60*)memory)->sub_00526A60((int)sub_005EF7B0) : 0;
    sub_00492270((int)DAT_007DAAE4, (int)DAT_007DAAFC, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
}
