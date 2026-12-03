// verify: python portal/verify.py reports/to_submit/pc_005F01E0.cpp --va 0x005F01E0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VSoundPoiObject@@'
// bin: pc
// va: 0x005F01E0
// what: Class registration for SoundPoiObject: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001D7100; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DAC8C[];
extern "C" char DAT_007DACA0[];
extern "C" char sub_005F0070[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00491A30(int, int, int, int, int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class Class_005F0140
{
public:
    Class_005F0140* sub_005F0140(int arg);
};

class SoundPoiObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<SoundPoiObject>::vfunc_02()
{
    void* memory = sub_0043CE20(0x10, 4);
    Class_005F0140* rep = memory ? ((Class_005F0140*)memory)->sub_005F0140((int)sub_005F0070) : 0;
    sub_00491A30((int)DAT_007DACA0, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
    sub_00495A00((int)DAT_007DAC8C, 8, 0, 0, 136, 0, 0, 0, 0);
}
