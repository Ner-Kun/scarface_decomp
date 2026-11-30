// verify: python portal/verify.py reports/to_submit/pc_005BDC00.cpp --va 0x005BDC00 --bin pc --match 'vfunc_00@PimpYourMansionHUD@@|vfunc_00@PimpYourMansionHUD@'
// bin: pc
// va: 0x005BDC00
// unit: byte twin of xb 0x001BADF0 (PimpYourMansionHUD::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PimpYourMansionHUD::vfunc_00 (0x001BADF0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005A42F0(int, int);
};

class PimpYourMansionHUD
{
public:
    virtual void vfunc_00(int a1, int a2);
};

void PimpYourMansionHUD::vfunc_00(int a1, int a2)
{
    if (a1 == 212) {
        a2 = 1;
        a1 = 1;
        ((Object*)(int)this + -100)->sub_005A42F0(a1, a2);
        return;
    }
}
