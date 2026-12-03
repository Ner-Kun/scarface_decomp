// verify: python portal/verify.py reports/to_submit/pc_0058A280.cpp --va 0x0058A280 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VCivilianInterior@@'
// bin: pc
// va: 0x0058A280
// what: Class registration for CivilianInterior: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0017A530; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007D0F28[];
extern "C" char DAT_007D0F3C[];
extern "C" char DAT_00826D68[];
extern "C" int DAT_00826DE4;
extern "C" char DAT_00826DE8;
extern "C" char sub_004477A0[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

class CivilianInterior;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<CivilianInterior>::vfunc_02()
{
    DAT_00826DE4 = (int)DAT_00826D68;
    DAT_00826DE8 = 10;
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446280* rep = memory ? ((Class_00446280*)memory)->sub_00446280((int)sub_004477A0) : 0;
    sub_00492270((int)DAT_007D0F28, (int)DAT_007D0F3C, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
