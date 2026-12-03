// verify: python portal/verify.py reports/to_submit/pc_00601E10.cpp --va 0x00601E10 --bin pc --match 'sub_00601E10'
// bin: pc
// va: 0x00601E10
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001E7DA0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DC9D4[];
extern "C" char DAT_007DC9E8[];
extern "C" char DAT_007DCA08[];
extern "C" char DAT_007DCA1C[];
extern "C" char DAT_007DCA34[];
extern "C" char DAT_007DCA48[];
extern "C" char DAT_007DCA60[];
extern "C" char DAT_007DCA74[];
extern "C" char DAT_007DCA8C[];
extern "C" char DAT_007DCAA0[];
extern "C" char DAT_007DCAB4[];
extern "C" char DAT_007DCAC4[];
extern "C" char sub_005F8F00[];
extern "C" char sub_005F8F20[];
extern "C" char sub_005F8F30[];
extern "C" char sub_005F9210[];
extern "C" char sub_0068D5E0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_004467F0
{
public:
    Class_004467F0* sub_004467F0(int arg);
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

void __cdecl sub_00601E10(void)
{
    sub_00495A00((int)DAT_007DCAC4, 2, 0, 0, 76, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCAB4, 2, 0, 0, 80, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_004467F0* rep = memory ? ((Class_004467F0*)memory)->sub_004467F0((int)sub_005F9210) : 0;
    sub_00492270((int)DAT_007DCA8C, (int)DAT_007DCAA0, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_004467F0* rep2 = memory2 ? ((Class_004467F0*)memory2)->sub_004467F0((int)sub_0068D5E0) : 0;
    sub_00492270((int)DAT_007DCA60, (int)DAT_007DCA74, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 2, 2);
    void* memory3 = sub_0043CE20(0x10, 4);
    Class_00446B20* rep3 = memory3 ? ((Class_00446B20*)memory3)->sub_00446B20((int)sub_005F8F00) : 0;
    sub_00492270((int)DAT_007DCA34, (int)DAT_007DCA48, (int)DAT_0072FC64, (int)rep3, (int)DAT_0072FC64, 3, 3);
    void* memory4 = sub_0043CE20(0x10, 4);
    Class_005885F0* rep4 = memory4 ? ((Class_005885F0*)memory4)->sub_005885F0((int)sub_005F8F20) : 0;
    sub_00492270((int)DAT_007DCA08, (int)DAT_007DCA1C, (int)DAT_0072FC64, (int)rep4, (int)DAT_0072FC64, 2, 2);
    void* memory5 = sub_0043CE20(0x10, 4);
    Class_00446B20* rep5 = memory5 ? ((Class_00446B20*)memory5)->sub_00446B20((int)sub_005F8F30) : 0;
    sub_00492270((int)DAT_007DC9D4, (int)DAT_007DC9E8, (int)DAT_0072FC64, (int)rep5, (int)DAT_0072FC64, 3, 3);
}
