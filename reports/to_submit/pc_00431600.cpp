// verify: python portal/verify.py reports/to_submit/pc_00431600.cpp --va 0x00431600 --bin pc --match 'sub_00431600'
// bin: pc
// va: 0x00431600
// unit: byte twin of xb 0x000EC630 (sub_000EC630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00431600 (0x000EC630, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00430580();
};

extern "C" int __stdcall sub_00430570(int, int);

int __cdecl sub_00431600(void)
{
    int t2;

    t2 = ((Object*)sub_00430570(14, 0))->sub_00430580();
    return ((Object*)sub_00430570(13, 0))->sub_00430580() + t2;
}
