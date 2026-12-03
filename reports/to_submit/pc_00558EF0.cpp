// verify: python portal/verify.py reports/to_submit/pc_00558EF0.cpp --va 0x00558EF0 --bin pc --match 'sub_00558EF0'
// bin: pc
// va: 0x00558EF0
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0014A180; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007CE4F0[];
extern "C" char DAT_007CE500[];
extern "C" char DAT_007CE508[];
extern "C" char DAT_007CE510[];
extern "C" char sub_00558E30[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

void __cdecl sub_00558EF0(void)
{
    sub_00495A00((int)DAT_007CE510, 2, 0, 0, 32, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007CE508, 2, 0, 0, 36, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446280* rep = memory ? ((Class_00446280*)memory)->sub_00446280((int)sub_00558E30) : 0;
    sub_00492270((int)DAT_007CE4F0, (int)DAT_007CE500, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
