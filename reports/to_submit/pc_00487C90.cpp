// verify: python portal/verify.py reports/to_submit/pc_00487C90.cpp --va 0x00487C90 --bin pc --match 'sub_00487C90'
// bin: pc
// va: 0x00487C90
// unit: same source as xb 0x000CA020 (sub_000CA020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00487C90 (0x000CA020, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00484EB0(int, int);
};

void __cdecl sub_00487C90(int a1)
{
    ((Object*)a1)->sub_00484EB0(0, 1);
}
