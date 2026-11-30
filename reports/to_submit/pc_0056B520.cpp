// verify: python portal/verify.py reports/to_submit/pc_0056B520.cpp --va 0x0056B520 --bin pc --match 'sub_0056B520'
// bin: pc
// va: 0x0056B520
// what: Script command NISCamera::SetCameraAnimation: gives the cutscene camera the animation the script names.
// how: twin
// unit: same source as xb 0x0015D320 (sub_0015D320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001199E0 (0x001199E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056B520 (0x0015D320, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0056A340(int);
};

void __cdecl sub_0056B520(int a1, int a2, int a3)
{
    ((Object*)a1)->sub_0056A340(*(int*)(a3 + 8));
}
