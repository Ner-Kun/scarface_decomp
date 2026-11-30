// verify: python portal/verify.py reports/to_submit/pc_004654A0.cpp --va 0x004654A0 --bin pc --match 'sub_004654A0'
// bin: pc
// va: 0x004654A0
// unit: byte twin of xb 0x0004AAD0 (sub_0004AAD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00015AE0 (0x00015AE0), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" char DAT_00737880[];
extern "C" int __cdecl sub_006DC230(const char* name, int a2);

// A small object that is nothing but its vtable, made on the stack and handed to the target.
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

void __cdecl sub_004654A0(Target* target, const char* name)
{
    int key = sub_006DC230(name, 0);
    Visitor visitor;
    visitor.vtable = DAT_00737880;
    target->vfunc_04(&visitor, key);
}
