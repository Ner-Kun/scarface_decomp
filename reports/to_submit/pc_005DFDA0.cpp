// verify: python portal/verify.py reports/to_submit/pc_005DFDA0.cpp --va 0x005DFDA0 --bin pc --match 'sub_005DFDA0'
// bin: pc
// va: 0x005DFDA0
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001C8A90; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007D7E18[];
extern "C" char DAT_007D7E28[];
extern "C" char DAT_007D7E34[];
extern "C" char DAT_007D7E3C[];
extern "C" char DAT_007D7E48[];
extern "C" char DAT_007D7E54[];
extern "C" char DAT_007D7E60[];
extern "C" char DAT_007D7E78[];
extern "C" char DAT_007D7E90[];
extern "C" char DAT_007D7EAC[];
extern "C" char sub_005DFA20[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_005DFBF0
{
public:
    Class_005DFBF0* sub_005DFBF0(int arg);
};

void __cdecl sub_005DFDA0(void)
{
    sub_00495A00((int)DAT_007D7EAC, 19, 0, 0, 64, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7E90, 19, 0, 0, 76, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7E78, 19, 0, 0, 88, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7E60, 19, 0, 0, 100, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7E54, 8, 0, 0, 112, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7E48, 8, 0, 0, 116, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7E3C, 8, 0, 0, 120, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007D7E34, 8, 0, 0, 140, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_005DFBF0* rep = memory ? ((Class_005DFBF0*)memory)->sub_005DFBF0((int)sub_005DFA20) : 0;
    sub_00492270((int)DAT_007D7E18, (int)DAT_007D7E28, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
