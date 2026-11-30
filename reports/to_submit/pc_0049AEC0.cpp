// verify: python portal/verify.py reports/to_submit/pc_0049AEC0.cpp --va 0x0049AEC0 --bin pc --match 'sub_0049AEC0'
// bin: pc
// va: 0x0049AEC0
// unit: byte twin of xb 0x00077AF0 (sub_00077AF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049AEC0 (0x00077AF0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

void __cdecl sub_0049AEC0(int a1)
{
    if (a1) {
        ((Object*)a1)->vfunc_00(1);
    }
}
