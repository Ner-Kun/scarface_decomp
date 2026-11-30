// verify: python portal/verify.py reports/to_submit/pc_0060D550.cpp --va 0x0060D550 --bin pc --match 'sub_0060D550'
// bin: pc
// va: 0x0060D550
// unit: byte twin of xb 0x001EC910 (sub_001EC910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D550 (0x001EC910, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_0060D550
{
public:
    void sub_0060D550();
};

void Class_0060D550::sub_0060D550()
{
    ((Object*)(int)this + 308)->sub_004BF5B0();
}
