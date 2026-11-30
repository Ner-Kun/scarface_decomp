// verify: python portal/verify.py reports/to_submit/pc_00587420.cpp --va 0x00587420 --bin pc --match 'sub_00587420'
// bin: pc
// va: 0x00587420
// unit: same source as xb 0x00178200 (sub_00178200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00587420 (0x00178200, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00572B40(int);
};

void __cdecl sub_00587420(int a1)
{
    ((Object*)a1)->sub_00572B40(0);
}
