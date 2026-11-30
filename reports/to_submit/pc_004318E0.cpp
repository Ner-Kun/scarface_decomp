// verify: python portal/verify.py reports/to_submit/pc_004318E0.cpp --va 0x004318E0 --bin pc --match 'sub_004318E0'
// bin: pc
// va: 0x004318E0
// unit: byte twin of xb 0x000EC910 (sub_000EC910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004318E0 (0x000EC910, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00430580();
};

extern "C" int __stdcall sub_00430570(int, int);

bool __cdecl sub_004318E0(void)
{
    int t4;

    t4 = ((Object*)sub_00430570(84, ((Object*)sub_00430570(86, 0))->sub_00430580()))->sub_00430580();
    return ((Object*)sub_00430570(85, ((Object*)sub_00430570(86, 0))->sub_00430580()))->sub_00430580() >= t4;
}
