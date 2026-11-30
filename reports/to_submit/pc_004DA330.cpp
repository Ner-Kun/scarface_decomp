// verify: python portal/verify.py reports/to_submit/pc_004DA330.cpp --va 0x004DA330 --bin pc --match 'sub_004DA330'
// bin: pc
// va: 0x004DA330
// unit: byte twin of xb 0x000B5AA0 (sub_000B5AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DA330 (0x000B5AA0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DDD30(int, int, int, int, int);
};

class Class_004DA330
{
public:
    void sub_004DA330(int a1, int a2, int a3, int a4, int a5);
};

void Class_004DA330::sub_004DA330(int a1, int a2, int a3, int a4, int a5)
{
    ((Object*)(int)this + 16)->sub_004DDD30(a2, a3, 0, 0, a5);
}
