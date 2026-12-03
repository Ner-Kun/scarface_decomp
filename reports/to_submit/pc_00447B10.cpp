// verify: python portal/verify.py reports/to_submit/pc_00447B10.cpp --va 0x00447B10 --bin pc --match 'sub_00447B10'
// bin: pc
// va: 0x00447B10
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0002E3B0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007BF024[];
extern "C" char DAT_007BF034[];
extern "C" char DAT_007BF040[];
extern "C" char DAT_007BF050[];
extern "C" char DAT_007BF05C[];
extern "C" char DAT_007BF06C[];
extern "C" char DAT_007BF078[];
extern "C" char DAT_007BF088[];
extern "C" char DAT_007BF094[];
extern "C" char DAT_007BF0A4[];
extern "C" char DAT_007BF0B0[];
extern "C" char DAT_007BF0C0[];
extern "C" char DAT_007BF0CC[];
extern "C" char DAT_007BF0D8[];
extern "C" char DAT_007BF0E4[];
extern "C" char sub_0041BD00[];
extern "C" char sub_00443F50[];
extern "C" char sub_00444540[];
extern "C" char sub_004473C0[];
extern "C" char sub_004473D0[];
extern "C" char sub_004473E0[];
extern "C" char sub_004477A0[];
extern "C" char sub_004477B0[];
extern "C" char sub_00657E30[];
extern "C" char sub_006E03E0[];
extern "C" char sub_006EFB60[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00491A30(int, int, int, int, int, int);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_004478B0
{
public:
    Class_004478B0* sub_004478B0(int arg);
};

class Class_004479B0
{
public:
    Class_004479B0* sub_004479B0(int arg);
};

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

class Class_00446B20
{
public:
    Class_00446B20* sub_00446B20(int arg);
};

void __cdecl sub_00447B10(void)
{
    sub_00495A00((int)DAT_007BF0E4, 8, 0, 0, 0, 0, 0, (int)sub_004473C0, (int)sub_004473D0);
    sub_00495A00((int)DAT_007BF0D8, 8, 0, 0, 0, 0, 0, (int)sub_004473E0, (int)sub_006EFB60);
    void* memory = sub_0043CE20(0x10, 4);
    Class_004478B0* rep = memory ? ((Class_004478B0*)memory)->sub_004478B0((int)sub_00444540) : 0;
    sub_00491A30((int)DAT_007BF0CC, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_004479B0* rep2 = memory2 ? ((Class_004479B0*)memory2)->sub_004479B0((int)sub_00443F50) : 0;
    sub_00492270((int)DAT_007BF0B0, (int)DAT_007BF0C0, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 4, 10);
    void* memory3 = sub_0043CE20(0x10, 4);
    Class_00446280* rep3 = memory3 ? ((Class_00446280*)memory3)->sub_00446280((int)sub_004477A0) : 0;
    sub_00492270((int)DAT_007BF094, (int)DAT_007BF0A4, (int)DAT_0072FC64, (int)rep3, (int)DAT_0072FC64, 2, 2);
    void* memory4 = sub_0043CE20(0x10, 4);
    Class_00446280* rep4 = memory4 ? ((Class_00446280*)memory4)->sub_00446280((int)sub_004477B0) : 0;
    sub_00492270((int)DAT_007BF078, (int)DAT_007BF088, (int)DAT_0072FC64, (int)rep4, (int)DAT_0072FC64, 2, 2);
    void* memory5 = sub_0043CE20(0x10, 4);
    Class_00446280* rep5 = memory5 ? ((Class_00446280*)memory5)->sub_00446280((int)sub_006E03E0) : 0;
    sub_00492270((int)DAT_007BF05C, (int)DAT_007BF06C, (int)DAT_0072FC64, (int)rep5, (int)DAT_0072FC64, 2, 2);
    void* memory6 = sub_0043CE20(0x10, 4);
    Class_00446280* rep6 = memory6 ? ((Class_00446280*)memory6)->sub_00446280((int)sub_00657E30) : 0;
    sub_00492270((int)DAT_007BF040, (int)DAT_007BF050, (int)DAT_0072FC64, (int)rep6, (int)DAT_0072FC64, 2, 2);
    void* memory7 = sub_0043CE20(0x10, 4);
    Class_00446B20* rep7 = memory7 ? ((Class_00446B20*)memory7)->sub_00446B20((int)sub_0041BD00) : 0;
    sub_00492270((int)DAT_007BF024, (int)DAT_007BF034, (int)DAT_0072FC64, (int)rep7, (int)DAT_0072FC64, 3, 3);
}
