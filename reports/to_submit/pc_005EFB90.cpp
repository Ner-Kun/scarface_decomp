// verify: python portal/verify.py reports/to_submit/pc_005EFB90.cpp --va 0x005EFB90 --bin pc --match 'sub_005EFB90'
// bin: pc
// va: 0x005EFB90
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001D6CF0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DAA90[];
extern "C" char sub_005EE6A0[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00491A30(int, int, int, int, int, int);

class Class_0041FAA0
{
public:
    Class_0041FAA0* sub_0041FAA0(int arg);
};

void __cdecl sub_005EFB90(void)
{
    void* memory = sub_0043CE20(0x10, 4);
    Class_0041FAA0* rep = memory ? ((Class_0041FAA0*)memory)->sub_0041FAA0((int)sub_005EE6A0) : 0;
    sub_00491A30((int)DAT_007DAA90, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
