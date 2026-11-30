// verify: python portal/verify.py reports/to_submit/pc_004578A0.cpp --va 0x004578A0 --bin pc --match 'sub_004578A0'
// bin: pc
// va: 0x004578A0
// unit: byte twin of xb 0x0003DB00 (sub_0003DB00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004578A0 (0x0003DB00, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_004578A0
{
public:
    void sub_004578A0(int a1);
};

void Class_004578A0::sub_004578A0(int a1)
{
    int t1;

    t1 = *(int*)((int)this + (a1 * 4) + 28);
    if (*(int*)((int)this + (a1 * 4) + 28)) {
        ((Object*)t1)->vfunc_01();
        *(int*)((int)this + (a1 * 4) + 28) = 0;
    }
}
