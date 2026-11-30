// verify: python portal/verify.py reports/to_submit/pc_0049A470.cpp --va 0x0049A470 --bin pc --match 'sub_0049A470'
// bin: pc
// va: 0x0049A470
// what: Script command SoundDisableClips: turns sound clips off or back on, by the script's true or false.
// how: twin
// unit: same source as xb 0x000772B0 (sub_000772B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0003D840 (0x0003D840), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0049B260(int);
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_0049A470(int a1, int a2, int* a3)
{
    sub_0049B260(sub_004C05C0(a3[1]));
}
