// verify: python portal/verify.py reports/to_submit/pc_004C6DA0.cpp --va 0x004C6DA0 --bin pc --match 'sub_004C6DA0'
// bin: pc
// va: 0x004C6DA0
// unit: byte twin of xb 0x000A0F20 (sub_000A0F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C6DA0 (0x000A0F20, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DD040();
};

class Class_004C6DA0
{
public:
    void sub_004C6DA0();
};

void Class_004C6DA0::sub_004C6DA0()
{
    ((Object*)(int)this + 180)->sub_004DD040();
}
