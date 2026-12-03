// verify: python portal/verify.py reports/to_submit/pc_006084B0.cpp --va 0x006084B0 --bin pc --match 'sub_006084B0'
// bin: pc
// va: 0x006084B0
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001EDF40; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DD040[];
extern "C" char DAT_007DD050[];
extern "C" char DAT_007DD064[];
extern "C" char DAT_007DD074[];
extern "C" char DAT_007DD084[];
extern "C" char DAT_007DD094[];
extern "C" char DAT_007DD0A8[];
extern "C" char DAT_007DD0B8[];
extern "C" char DAT_007DD0C4[];
extern "C" char DAT_007DD0D4[];
extern "C" char DAT_007DD0DC[];
extern "C" char DAT_007DD0EC[];
extern "C" char DAT_007DD0F4[];
extern "C" char DAT_007DD104[];
extern "C" char DAT_007DD110[];
extern "C" char DAT_007DD11C[];
extern "C" char sub_00606100[];
extern "C" char sub_00606110[];
extern "C" char sub_00606230[];
extern "C" char sub_00606240[];
extern "C" char sub_00606260[];
extern "C" char sub_00606720[];
extern "C" char sub_006069F0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_005885F0
{
public:
    Class_005885F0* sub_005885F0(int arg);
};

class Class_00523020
{
public:
    Class_00523020* sub_00523020(int arg);
};

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

class Class_006082E0
{
public:
    Class_006082E0* sub_006082E0(int arg);
};

class Class_00588760
{
public:
    Class_00588760* sub_00588760(int arg);
};

class Class_00608390
{
public:
    Class_00608390* sub_00608390(int arg);
};

void __cdecl sub_006084B0(void)
{
    sub_00495A00((int)DAT_007DD11C, 6, 0, 0, 32, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DD110, 8, 0, 0, 36, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_005885F0* rep = memory ? ((Class_005885F0*)memory)->sub_005885F0((int)sub_00606100) : 0;
    sub_00492270((int)DAT_007DD0F4, (int)DAT_007DD104, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_00523020* rep2 = memory2 ? ((Class_00523020*)memory2)->sub_00523020((int)sub_00606260) : 0;
    sub_00492270((int)DAT_007DD0DC, (int)DAT_007DD0EC, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 3, 3);
    void* memory3 = sub_0043CE20(0x10, 4);
    Class_00446280* rep3 = memory3 ? ((Class_00446280*)memory3)->sub_00446280((int)sub_00606240) : 0;
    sub_00492270((int)DAT_007DD0C4, (int)DAT_007DD0D4, (int)DAT_0072FC64, (int)rep3, (int)DAT_0072FC64, 2, 2);
    void* memory4 = sub_0043CE20(0x10, 4);
    Class_006082E0* rep4 = memory4 ? ((Class_006082E0*)memory4)->sub_006082E0((int)sub_00606720) : 0;
    sub_00492270((int)DAT_007DD0A8, (int)DAT_007DD0B8, (int)DAT_0072FC64, (int)rep4, (int)DAT_0072FC64, 4, 5);
    void* memory5 = sub_0043CE20(0x10, 4);
    Class_00588760* rep5 = memory5 ? ((Class_00588760*)memory5)->sub_00588760((int)sub_00606110) : 0;
    sub_00492270((int)DAT_007DD084, (int)DAT_007DD094, (int)DAT_0072FC64, (int)rep5, (int)DAT_0072FC64, 3, 3);
    void* memory6 = sub_0043CE20(0x10, 4);
    Class_00608390* rep6 = memory6 ? ((Class_00608390*)memory6)->sub_00608390((int)sub_006069F0) : 0;
    sub_00492270((int)DAT_007DD064, (int)DAT_007DD074, (int)DAT_0072FC64, (int)rep6, (int)DAT_0072FC64, 5, 5);
    void* memory7 = sub_0043CE20(0x10, 4);
    Class_00446280* rep7 = memory7 ? ((Class_00446280*)memory7)->sub_00446280((int)sub_00606230) : 0;
    sub_00492270((int)DAT_007DD040, (int)DAT_007DD050, (int)DAT_0072FC64, (int)rep7, (int)DAT_0072FC64, 2, 2);
}
