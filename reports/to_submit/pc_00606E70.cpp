// verify: python portal/verify.py reports/to_submit/pc_00606E70.cpp --va 0x00606E70 --bin pc --match 'sub_00606E70'
// bin: pc
// va: 0x00606E70
// unit: byte twin of xb 0x001EC920 (sub_001EC920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00606E70 (0x001EC920, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_00606E70
{
public:
    void sub_00606E70();
};

void Class_00606E70::sub_00606E70()
{
    ((Object*)(int)this + 312)->sub_004BF5B0();
}
