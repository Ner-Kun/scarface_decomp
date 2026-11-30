// verify: python portal/verify.py reports/to_submit/pc_004147A0.cpp --va 0x004147A0 --bin pc --match 'sub_004147A0'
// bin: pc
// va: 0x004147A0
// unit: byte twin of xb 0x00045720 (sub_00045720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004147A0 (0x00045720, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void __cdecl sub_004147A0(int a1, int a2)
{
    int r_esi, t2;

    if (a2) {
        ((Object*)a2)->vfunc_00();
    }
    r_esi = a1;
    t2 = *(int*)r_esi;
    if (*(int*)r_esi) {
        ((Object*)t2)->vfunc_01();
    }
    *(int*)r_esi = a2;
}
