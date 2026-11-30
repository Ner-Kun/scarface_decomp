// verify: python portal/verify.py reports/to_submit/pc_004FE540.cpp --va 0x004FE540 --bin pc --match 'sub_004FE540'
// bin: pc
// va: 0x004FE540
// unit: byte twin of xb 0x000F5800 (sub_000F5800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FE540 (0x000F5800, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_004FE540
{
public:
    void sub_004FE540();
};

void Class_004FE540::sub_004FE540()
{
    ((Object*)(int)this + 596)->sub_004BF5B0();
}
