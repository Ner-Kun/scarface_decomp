// verify: python portal/verify.py reports/to_submit/pc_005B9520.cpp --va 0x005B9520 --bin pc --match 'vfunc_00@PimpYourMansionHUD@@|vfunc_00@PimpYourMansionHUD@'
// bin: pc
// va: 0x005B9520
// what: Steps back to the object this one is part of and calls one of its functions with 0.
// how: twin
// unit: byte twin of xb 0x001B68C0 (PimpYourMansionHUD::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (look-alike of 0x001B2250, names and addresses swapped) (the xb match), carried over by port_twins.py

// PimpYourMansionHUD::vfunc_00 (0x001B68C0, 11 bytes)
struct Object
{
    void sub_005B8CA0(int);
};

class PimpYourMansionHUD
{
public:
    virtual void vfunc_00();
};

void PimpYourMansionHUD::vfunc_00()
{
    ((Object*)(int)this + -104)->sub_005B8CA0(0);
}
