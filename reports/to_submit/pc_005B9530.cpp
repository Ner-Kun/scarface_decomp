// verify: python portal/verify.py reports/to_submit/pc_005B9530.cpp --va 0x005B9530 --bin pc --match 'vfunc_01@PimpYourMansionHUD@@|vfunc_01@PimpYourMansionHUD@'
// bin: pc
// va: 0x005B9530
// what: Steps back to the object this one is part of and calls one of its functions with 0.
// how: twin
// unit: byte twin of xb 0x001B68D0 (PimpYourMansionHUD::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (look-alike of 0x001B2250, names and addresses swapped) (the xb match), carried over by port_twins.py

// PimpYourMansionHUD::vfunc_01 (0x001B68D0, 11 bytes)
struct Object
{
    void sub_005B8D20(int);
};

class PimpYourMansionHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void PimpYourMansionHUD::vfunc_01()
{
    ((Object*)(int)this + -104)->sub_005B8D20(0);
}
