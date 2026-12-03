// verify: python portal/verify.py reports/to_submit/pc_00446D20.cpp --va 0x00446D20 --bin pc --match 'sub_00446D20'
// bin: pc
// va: 0x00446D20
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0002D990; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007BEC4C[];
extern "C" char DAT_007BEC5C[];
extern "C" char DAT_007BEC6C[];
extern "C" char DAT_007BEC74[];
extern "C" char DAT_007BEC84[];
extern "C" char DAT_007BEC90[];
extern "C" char DAT_007BECA0[];
extern "C" char DAT_007BECB0[];
extern "C" char DAT_007BECBC[];
extern "C" char DAT_007BECCC[];
extern "C" char sub_0041BD00[];
extern "C" char sub_00442E40[];
extern "C" char sub_00442F00[];
extern "C" char sub_00442F30[];
extern "C" char sub_004431F0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446AB0
{
public:
    Class_00446AB0* sub_00446AB0(int arg);
};

class Class_00446B20
{
public:
    Class_00446B20* sub_00446B20(int arg);
};

class Class_00446C20
{
public:
    Class_00446C20* sub_00446C20(int arg);
};

void __cdecl sub_00446D20(void)
{
    sub_00495A00((int)DAT_007BECCC, 19, 0, 0, 116, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007BECBC, 19, 0, 0, 128, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007BECB0, 6, 0, 0, 140, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446AB0* rep = memory ? ((Class_00446AB0*)memory)->sub_00446AB0((int)sub_004431F0) : 0;
    sub_00492270((int)DAT_007BEC90, (int)DAT_007BECA0, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_00446B20* rep2 = memory2 ? ((Class_00446B20*)memory2)->sub_00446B20((int)sub_0041BD00) : 0;
    sub_00492270((int)DAT_007BEC74, (int)DAT_007BEC84, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 3, 3);
    void* memory3 = sub_0043CE20(0x10, 4);
    Class_00446C20* rep3 = memory3 ? ((Class_00446C20*)memory3)->sub_00446C20((int)sub_00442E40) : 0;
    sub_00492270((int)DAT_007BEC5C, (int)DAT_007BEC6C, (int)DAT_0072FC64, (int)rep3, (int)DAT_0072FC64, 3, 3);
    sub_00495A00((int)DAT_007BEC4C, 4, 0, 0, 0, 0, 0, (int)sub_00442F00, (int)sub_00442F30);
}
