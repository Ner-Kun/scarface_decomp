// verify: python portal/verify.py reports/to_submit/pc_00609320.cpp --va 0x00609320 --bin pc --match 'sub_00609320'
// bin: pc
// va: 0x00609320
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001EE8E0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DD72C[];
extern "C" char DAT_007DD73C[];
extern "C" char DAT_007DD748[];
extern "C" char DAT_007DD75C[];
extern "C" char sub_004477A0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

void __cdecl sub_00609320(void)
{
    sub_00495A00((int)DAT_007DD75C, 4, 0, 0, 300, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DD748, 4, 0, 0, 301, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446280* rep = memory ? ((Class_00446280*)memory)->sub_00446280((int)sub_004477A0) : 0;
    sub_00492270((int)DAT_007DD72C, (int)DAT_007DD73C, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
