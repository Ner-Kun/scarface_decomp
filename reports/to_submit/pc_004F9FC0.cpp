// verify: python portal/verify.py reports/to_submit/pc_004F9FC0.cpp --va 0x004F9FC0 --bin pc --match 'sub_004F9FC0'
// bin: pc
// va: 0x004F9FC0
// unit: byte twin of xb 0x000F1270 (sub_000F1270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9FC0 (0x000F1270, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual bool vfunc_01();
    bool sub_0044CBF0();
    void sub_0044CEC0();
    void sub_0044D3F0(int);
};

extern "C" void __cdecl sub_0044F8E0(int);

void __stdcall sub_004F9FC0(int a1)
{
    if (((Object*)a1)->vfunc_01()) {
        ((Object*)a1)->sub_0044CEC0();
    }
    if (((Object*)a1)->sub_0044CBF0()) {
        sub_0044F8E0(a1);
    }
    ((Object*)a1)->sub_0044D3F0(0);
}
