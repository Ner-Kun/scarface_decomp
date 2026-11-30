// verify: python portal/verify.py reports/to_submit/pc_0040AC60.cpp --va 0x0040AC60 --bin pc --match 'sub_0040AC60'
// bin: pc
// va: 0x0040AC60
// unit: byte twin of xb 0x000D86D0 (sub_000D86D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040AC60 (0x000D86D0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0068A6F0();
};

class Class_0040AC60
{
public:
    void sub_0040AC60();
};

void Class_0040AC60::sub_0040AC60()
{
    ((Object*)(int)this + 268)->sub_0068A6F0();
}
