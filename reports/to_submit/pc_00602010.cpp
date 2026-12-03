// verify: python portal/verify.py reports/to_submit/pc_00602010.cpp --va 0x00602010 --bin pc --match 'sub_00602010'
// bin: pc
// va: 0x00602010
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001E7E90; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DCB38[];
extern "C" char DAT_007DCB64[];
extern "C" char DAT_007DCB74[];
extern "C" char DAT_007DCB84[];
extern "C" char DAT_007DCB9C[];
extern "C" char DAT_007DCBAC[];
extern "C" char DAT_007DCBB4[];
extern "C" char DAT_007DCBC4[];
extern "C" char DAT_007DCBD0[];
extern "C" char DAT_007DCBDC[];
extern "C" char DAT_007DCBE8[];
extern "C" char DAT_007DCBF4[];
extern "C" char DAT_007DCC00[];
extern "C" char DAT_007DCC14[];
extern "C" char sub_005FE800[];
extern "C" char sub_005FEAC0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

void __cdecl sub_00602010(void)
{
    sub_00495A00((int)DAT_007DCC14, 8, 0, 0, 180, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCC00, 8, 0, 0, 184, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCBF4, 8, 0, 0, 188, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCBE8, 8, 0, 0, 192, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCBDC, 8, 0, 0, 196, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCBD0, 0, 0, 0, 200, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCBC4, 0, 0, 0, 201, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCBB4, 2, 0, 0, 176, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCBAC, 6, 0, 0, 168, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCB9C, 6, 0, 0, 164, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCB84, 6, 0, 0, 160, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DCB74, 8, 0, 0, 0, 0, 0, (int)sub_005FEAC0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446280* rep = memory ? ((Class_00446280*)memory)->sub_00446280((int)sub_005FE800) : 0;
    sub_00492270((int)DAT_007DCB38, (int)DAT_007DCB64, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
