// verify: python portal/verify.py reports/to_submit/pc_0048FFF0.cpp --va 0x0048FFF0 --bin pc --match 'vfunc_03@ObjectDeclNode@@|vfunc_03@ObjectDeclNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048FFF0
// unit: same source as xb 0x0006E8B0 (ObjectDeclNode::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ObjectDeclNode::vfunc_03 (0x0006E8B0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_0048FF30(int);

class ObjectDeclNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1);
};

int ObjectDeclNode::vfunc_03(int a1)
{
    int r_eax;

    r_eax = sub_0048FF30(1);
    r_eax += 3;
    if (a1 != 1) {
        r_eax += 1;
    }
    return r_eax;
}
