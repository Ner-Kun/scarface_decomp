// verify: python portal/verify.py reports/to_submit/pc_006EAC10.cpp --va 0x006EAC10 --bin pc --match 'sub_006EAC10'
// bin: pc
// va: 0x006EAC10
// unit: byte twin of xb 0x002400B0 (sub_002400B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EAC10 (0x002400B0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    int sub_006EAA70(int, int, int, int);
    void sub_006EB4E0(int);
};

extern "C" int __cdecl sub_006E97D0(int);

void __cdecl sub_006EAC10(int a1, int a2, int a3, int a4, int a5)
{
    int r_eax;

    r_eax = sub_006E97D0(68);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_006EAA70(a2, a3, a4, a5);
    } else {
        r_eax = 0;
    }
    *(int*)a1 = r_eax;
    ((Object*)r_eax)->vfunc_00();
    if (a3) {
        r_eax = *(int*)a1;
        ((Object*)a3)->sub_006EB4E0(r_eax);
    }
}
