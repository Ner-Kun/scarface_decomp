// verify: python portal/verify.py reports/to_submit/xb_00014FA0.cpp --va 0x00014FA0 --bin xb --match 'sub_00014FA0'
// bin: xb
// va: 0x00014FA0
// what: Hands its second argument, with a small visitor object (vtable 0x39D654), to slot 4 of its first.
// unit: twin of 0x000555C0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039D654[];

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

void __cdecl sub_00014FA0(Target* target, int key)
{
    Visitor visitor;
    visitor.vtable = DAT_0039D654;
    target->vfunc_04(&visitor, key);
}
