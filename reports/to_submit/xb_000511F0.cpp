// verify: python portal/verify.py reports/to_submit/xb_000511F0.cpp --va 0x000511F0 --bin xb --match 'sub_000511F0'
// bin: xb
// va: 0x000511F0
// what: Looks its second argument up (0x28E510) and hands the result, with a small visitor object (vtable 0x3A0460), to slot 4 of its first.
// unit: twin of 0x00015AE0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A0460[];
extern "C" int __cdecl sub_0028E510(int a1);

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

void __cdecl sub_000511F0(Target* target, int a2)
{
    int key = sub_0028E510(a2);
    Visitor visitor;
    visitor.vtable = DAT_003A0460;
    target->vfunc_04(&visitor, key);
}
