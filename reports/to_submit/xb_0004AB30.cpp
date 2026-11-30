// verify: python portal/verify.py reports/to_submit/xb_0004AB30.cpp --va 0x0004AB30 --bin xb --match 'sub_0004AB30'
// bin: xb
// va: 0x0004AB30
// what: Hands its second argument, with a small visitor object (vtable 0x3A04D4), to slot 4 of its first.
// unit: twin of 0x000555C0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A04D4[];

struct Visitor
{
    void* vtable;
};

struct Target
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(Visitor* visitor, int key);
};

void __cdecl sub_0004AB30(Target* target, int key)
{
    Visitor visitor;
    visitor.vtable = DAT_003A04D4;
    target->vfunc_04(&visitor, key);
}
