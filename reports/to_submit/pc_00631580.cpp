// verify: python portal/verify.py reports/to_submit/pc_00631580.cpp --va 0x00631580 --bin pc --match 'sub_00631580'
// bin: pc
// va: 0x00631580
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x002129F0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007E9A28[];
extern "C" char DAT_007E9A3C[];
extern "C" char DAT_007E9A50[];
extern "C" char DAT_007E9A60[];
extern "C" char sub_006312E0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446B20
{
public:
    Class_00446B20* sub_00446B20(int arg);
};

void __cdecl sub_00631580(void)
{
    sub_00495A00((int)DAT_007E9A60, 8, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E9A50, 8, 0, 0, 40, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446B20* rep = memory ? ((Class_00446B20*)memory)->sub_00446B20((int)sub_006312E0) : 0;
    sub_00492270((int)DAT_007E9A28, (int)DAT_007E9A3C, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
}
