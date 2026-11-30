// verify: python portal/verify.py reports/to_submit/pc_005CF130.cpp --va 0x005CF130 --bin pc --match 'vfunc_00@HUDTimer@@|vfunc_00@HUDTimer@'
// bin: pc
// va: 0x005CF130
// unit: byte twin of xb 0x001A27A0 (HUDTimer::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HUDTimer::vfunc_00 (0x001A27A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005CEC80(int);
};

class HUDTimer
{
public:
    virtual void vfunc_00(int a1, int a2);
};

void HUDTimer::vfunc_00(int a1, int a2)
{
    if (a1 == 156) {
        ((Object*)(int)this + -100)->sub_005CEC80(*(int*)(a2 + 8));
    }
}
