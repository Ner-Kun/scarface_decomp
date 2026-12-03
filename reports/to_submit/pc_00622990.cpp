// verify: python portal/verify.py reports/to_submit/pc_00622990.cpp --va 0x00622990 --bin pc --match 'sub_00622990'
// bin: pc
// va: 0x00622990
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x00206600; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007E41CC[];
extern "C" char DAT_007E41F4[];
extern "C" char DAT_007E4200[];
extern "C" char DAT_007E4210[];
extern "C" char DAT_007E4224[];
extern "C" char DAT_007E4234[];
extern "C" char sub_0062A9D0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446C20
{
public:
    Class_00446C20* sub_00446C20(int arg);
};

void __cdecl sub_00622990(void)
{
    sub_00495A00((int)DAT_007E4234, 6, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E4224, 8, 0, 0, 48, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E4210, 6, 0, 0, 44, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E4200, 8, 0, 0, 52, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446C20* rep = memory ? ((Class_00446C20*)memory)->sub_00446C20((int)sub_0062A9D0) : 0;
    sub_00492270((int)DAT_007E41CC, (int)DAT_007E41F4, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
}
