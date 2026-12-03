// verify: python portal/verify.py reports/to_submit/pc_005EFF80.cpp --va 0x005EFF80 --bin pc --match 'sub_005EFF80'
// bin: pc
// va: 0x005EFF80
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001D6F40; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DABE4[];
extern "C" char DAT_007DABF0[];
extern "C" char DAT_007DABFC[];
extern "C" char DAT_007DAC08[];
extern "C" char DAT_007DAC14[];
extern "C" char sub_005EFEC0[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00491A30(int, int, int, int, int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class Class_004928D0
{
public:
    Class_004928D0* sub_004928D0(int arg);
};

void __cdecl sub_005EFF80(void)
{
    void* memory = sub_0043CE20(0x10, 4);
    Class_004928D0* rep = memory ? ((Class_004928D0*)memory)->sub_004928D0((int)sub_005EFEC0) : 0;
    sub_00491A30((int)DAT_007DAC14, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 1, 1);
    sub_00495A00((int)DAT_007DAC08, 6, 0, 0, 124, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DABFC, 6, 0, 0, 128, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DABF0, 8, 0, 0, 132, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DABE4, 4, 0, 0, 140, 0, 0, 0, 0);
}
