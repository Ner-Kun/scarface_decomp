// verify: python portal/verify.py reports/to_submit/pc_00635C50.cpp --va 0x00635C50 --bin pc --match 'sub_00635C50'
// bin: pc
// va: 0x00635C50
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x00216CF0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_00635260[];
extern "C" char DAT_0072FC64[];
extern "C" char DAT_007EA3F0[];
extern "C" char DAT_007EA400[];
extern "C" char DAT_007EA40C[];
extern "C" char DAT_007EA41C[];
extern "C" char DAT_007EA430[];
extern "C" char DAT_007EA440[];
extern "C" char DAT_007EA454[];
extern "C" char DAT_007EA464[];
extern "C" char DAT_007EA470[];
extern "C" char DAT_007EA480[];
extern "C" char DAT_007EA48C[];
extern "C" char DAT_007EA49C[];
extern "C" char DAT_007EA4A8[];
extern "C" char DAT_007EA4B8[];
extern "C" char DAT_007EA4CC[];
extern "C" char DAT_007EA4DC[];
extern "C" char DAT_007EA4F0[];
extern "C" char DAT_007EA500[];
extern "C" char DAT_007EA510[];
extern "C" char DAT_007EA520[];
extern "C" char DAT_007EA52C[];
extern "C" char DAT_007EA53C[];
extern "C" char DAT_007EA554[];
extern "C" char DAT_007EA564[];
extern "C" char DAT_007EA578[];
extern "C" char DAT_007EA588[];
extern "C" char DAT_007EA598[];
extern "C" char DAT_007EA5A8[];
extern "C" char DAT_007EA5B4[];
extern "C" char DAT_007EA5C4[];
extern "C" char DAT_007EA5D0[];
extern "C" char DAT_007EA5E0[];
extern "C" char DAT_007EA5F8[];
extern "C" char DAT_007EA608[];
extern "C" char DAT_007EA610[];
extern "C" char DAT_007EA618[];
extern "C" char DAT_007EA628[];
extern "C" char DAT_007EA634[];
extern "C" char sub_004477A0[];
extern "C" char sub_004477B0[];
extern "C" char sub_00587C30[];
extern "C" char sub_00587C40[];
extern "C" char sub_005E1BB0[];
extern "C" char sub_006024A0[];
extern "C" char sub_00634E10[];
extern "C" char sub_006351D0[];
extern "C" char sub_00636970[];
extern "C" char sub_006369B0[];
extern "C" char sub_006369D0[];
extern "C" char sub_00636A00[];
extern "C" char sub_00637F90[];
extern "C" char sub_00638240[];
extern "C" char sub_006382C0[];
extern "C" char sub_006385C0[];
extern "C" char sub_00638630[];
extern "C" char sub_00638790[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00588760
{
public:
    Class_00588760* sub_00588760(int arg);
};

class Class_00526A60
{
public:
    Class_00526A60* sub_00526A60(int arg);
};

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

class Class_00545230
{
public:
    Class_00545230* sub_00545230(int arg);
};

class Class_00526940
{
public:
    Class_00526940* sub_00526940(int arg);
};

class Class_00635A70
{
public:
    Class_00635A70* sub_00635A70(int arg);
};

class Class_00635B40
{
public:
    Class_00635B40* sub_00635B40(int arg);
};

class Class_004467F0
{
public:
    Class_004467F0* sub_004467F0(int arg);
};

class Class_005885F0
{
public:
    Class_005885F0* sub_005885F0(int arg);
};

class Class_00446B20
{
public:
    Class_00446B20* sub_00446B20(int arg);
};

void __cdecl sub_00635C50(void)
{
    sub_00495A00((int)DAT_007EA634, 2, 0, 0, 208, 0, (int)DAT_00635260, 0, 0);
    sub_00495A00((int)DAT_007EA628, 2, 0, 0, 212, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007EA618, 2, 0, 0, 216, 0, (int)sub_005E1BB0, 0, 0);
    sub_00495A00((int)DAT_007EA610, 2, 0, 0, 220, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00588760* rep = memory ? ((Class_00588760*)memory)->sub_00588760((int)sub_006382C0) : 0;
    sub_00492270((int)DAT_007EA5F8, (int)DAT_007EA608, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_00526A60* rep2 = memory2 ? ((Class_00526A60*)memory2)->sub_00526A60((int)sub_00638240) : 0;
    sub_00492270((int)DAT_007EA5D0, (int)DAT_007EA5E0, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 3, 3);
    void* memory3 = sub_0043CE20(0x10, 4);
    Class_00446280* rep3 = memory3 ? ((Class_00446280*)memory3)->sub_00446280((int)sub_004477A0) : 0;
    sub_00492270((int)DAT_007EA5B4, (int)DAT_007EA5C4, (int)DAT_0072FC64, (int)rep3, (int)DAT_0072FC64, 2, 2);
    void* memory4 = sub_0043CE20(0x10, 4);
    Class_00446280* rep4 = memory4 ? ((Class_00446280*)memory4)->sub_00446280((int)sub_004477B0) : 0;
    sub_00492270((int)DAT_007EA598, (int)DAT_007EA5A8, (int)DAT_0072FC64, (int)rep4, (int)DAT_0072FC64, 2, 2);
    void* memory5 = sub_0043CE20(0x10, 4);
    Class_00446280* rep5 = memory5 ? ((Class_00446280*)memory5)->sub_00446280((int)sub_00634E10) : 0;
    sub_00492270((int)DAT_007EA578, (int)DAT_007EA588, (int)DAT_0072FC64, (int)rep5, (int)DAT_0072FC64, 2, 2);
    void* memory6 = sub_0043CE20(0x10, 4);
    Class_00446280* rep6 = memory6 ? ((Class_00446280*)memory6)->sub_00446280((int)sub_00587C30) : 0;
    sub_00492270((int)DAT_007EA554, (int)DAT_007EA564, (int)DAT_0072FC64, (int)rep6, (int)DAT_0072FC64, 2, 2);
    void* memory7 = sub_0043CE20(0x10, 4);
    Class_00545230* rep7 = memory7 ? ((Class_00545230*)memory7)->sub_00545230((int)sub_00587C40) : 0;
    sub_00492270((int)DAT_007EA52C, (int)DAT_007EA53C, (int)DAT_0072FC64, (int)rep7, (int)DAT_0072FC64, 3, 3);
    void* memory8 = sub_0043CE20(0x10, 4);
    Class_00526940* rep8 = memory8 ? ((Class_00526940*)memory8)->sub_00526940((int)sub_006385C0) : 0;
    sub_00492270((int)DAT_007EA510, (int)DAT_007EA520, (int)DAT_0072FC64, (int)rep8, (int)DAT_0072FC64, 3, 3);
    void* memory9 = sub_0043CE20(0x10, 4);
    Class_00526940* rep9 = memory9 ? ((Class_00526940*)memory9)->sub_00526940((int)sub_00636970) : 0;
    sub_00492270((int)DAT_007EA4F0, (int)DAT_007EA500, (int)DAT_0072FC64, (int)rep9, (int)DAT_0072FC64, 3, 3);
    void* memory10 = sub_0043CE20(0x10, 4);
    Class_00635A70* rep10 = memory10 ? ((Class_00635A70*)memory10)->sub_00635A70((int)sub_00638630) : 0;
    sub_00492270((int)DAT_007EA4CC, (int)DAT_007EA4DC, (int)DAT_0072FC64, (int)rep10, (int)DAT_0072FC64, 6, 6);
    void* memory11 = sub_0043CE20(0x10, 4);
    Class_00635B40* rep11 = memory11 ? ((Class_00635B40*)memory11)->sub_00635B40((int)sub_00638790) : 0;
    sub_00492270((int)DAT_007EA4A8, (int)DAT_007EA4B8, (int)DAT_0072FC64, (int)rep11, (int)DAT_0072FC64, 7, 7);
    void* memory12 = sub_0043CE20(0x10, 4);
    Class_004467F0* rep12 = memory12 ? ((Class_004467F0*)memory12)->sub_004467F0((int)sub_006024A0) : 0;
    sub_00492270((int)DAT_007EA48C, (int)DAT_007EA49C, (int)DAT_0072FC64, (int)rep12, (int)DAT_0072FC64, 2, 2);
    void* memory13 = sub_0043CE20(0x10, 4);
    Class_005885F0* rep13 = memory13 ? ((Class_005885F0*)memory13)->sub_005885F0((int)sub_006351D0) : 0;
    sub_00492270((int)DAT_007EA470, (int)DAT_007EA480, (int)DAT_0072FC64, (int)rep13, (int)DAT_0072FC64, 2, 2);
    void* memory14 = sub_0043CE20(0x10, 4);
    Class_00526940* rep14 = memory14 ? ((Class_00526940*)memory14)->sub_00526940((int)sub_006369B0) : 0;
    sub_00492270((int)DAT_007EA454, (int)DAT_007EA464, (int)DAT_0072FC64, (int)rep14, (int)DAT_0072FC64, 3, 3);
    void* memory15 = sub_0043CE20(0x10, 4);
    Class_00446B20* rep15 = memory15 ? ((Class_00446B20*)memory15)->sub_00446B20((int)sub_006369D0) : 0;
    sub_00492270((int)DAT_007EA430, (int)DAT_007EA440, (int)DAT_0072FC64, (int)rep15, (int)DAT_0072FC64, 3, 3);
    void* memory16 = sub_0043CE20(0x10, 4);
    Class_00446B20* rep16 = memory16 ? ((Class_00446B20*)memory16)->sub_00446B20((int)sub_00636A00) : 0;
    sub_00492270((int)DAT_007EA40C, (int)DAT_007EA41C, (int)DAT_0072FC64, (int)rep16, (int)DAT_0072FC64, 3, 3);
    void* memory17 = sub_0043CE20(0x10, 4);
    Class_00446280* rep17 = memory17 ? ((Class_00446280*)memory17)->sub_00446280((int)sub_00637F90) : 0;
    sub_00492270((int)DAT_007EA3F0, (int)DAT_007EA400, (int)DAT_0072FC64, (int)rep17, (int)DAT_0072FC64, 2, 2);
}
