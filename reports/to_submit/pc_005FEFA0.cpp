// verify: python portal/verify.py reports/to_submit/pc_005FEFA0.cpp --va 0x005FEFA0 --bin pc --match 'sub_005FEFA0'
// bin: pc
// va: 0x005FEFA0
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001E5A70; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DB67C[];
extern "C" char DAT_007DB68C[];
extern "C" char DAT_007DB698[];
extern "C" char DAT_007DB6A8[];
extern "C" char DAT_007DB6B4[];
extern "C" char DAT_007DB6C4[];
extern "C" char DAT_007DB6D4[];
extern "C" char DAT_007DB6E0[];
extern "C" char DAT_007DB6EC[];
extern "C" char DAT_007DB6F4[];
extern "C" char DAT_007DB700[];
extern "C" char DAT_007DB710[];
extern "C" char DAT_007DB724[];
extern "C" char DAT_007DB730[];
extern "C" char sub_005FD1E0[];
extern "C" char sub_005FDA50[];
extern "C" char sub_005FDAD0[];
extern "C" char sub_005FEE00[];
extern "C" char sub_005FEE40[];
extern "C" char sub_005FEE60[];
extern "C" char sub_005FEE80[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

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

class Class_005885F0
{
public:
    Class_005885F0* sub_005885F0(int arg);
};

void __cdecl sub_005FEFA0(void)
{
    sub_00495A00((int)DAT_007DB730, 8, 0, 0, 120, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DB724, 8, 0, 0, 128, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DB710, 8, 0, 0, 124, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DB700, 2, 0, 0, 132, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DB6F4, 6, 0, 0, 136, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DB6EC, 8, 0, 0, 0, 0, 0, (int)sub_005FEE00, 0);
    sub_00495A00((int)DAT_007DB6E0, 8, 0, 0, 0, 0, 0, (int)sub_005FEE40, (int)sub_005FEE60);
    sub_00495A00((int)DAT_007DB6D4, 8, 0, 0, 0, 0, 0, (int)sub_005FEE80, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446280* rep = memory ? ((Class_00446280*)memory)->sub_00446280((int)sub_005FDAD0) : 0;
    sub_00492270((int)DAT_007DB6B4, (int)DAT_007DB6C4, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_00446B20* rep2 = memory2 ? ((Class_00446B20*)memory2)->sub_00446B20((int)sub_005FDA50) : 0;
    sub_00492270((int)DAT_007DB698, (int)DAT_007DB6A8, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 3, 3);
    void* memory3 = sub_0043CE20(0x10, 4);
    Class_005885F0* rep3 = memory3 ? ((Class_005885F0*)memory3)->sub_005885F0((int)sub_005FD1E0) : 0;
    sub_00492270((int)DAT_007DB67C, (int)DAT_007DB68C, (int)DAT_0072FC64, (int)rep3, (int)DAT_0072FC64, 2, 2);
}
