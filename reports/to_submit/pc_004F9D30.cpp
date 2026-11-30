// verify: python portal/verify.py reports/to_submit/pc_004F9D30.cpp --va 0x004F9D30 --bin pc --match 'sub_004F9D30'
// bin: pc
// va: 0x004F9D30
// unit: byte twin of xb 0x000F0FD0 (sub_000F0FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000AB500 (0x000AB500), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F9D30 (0x000F0FD0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00509ED0();
};

class Class_004F9D30
{
public:
    void sub_004F9D30();
};

void Class_004F9D30::sub_004F9D30()
{
    ((Object*)(int)this + 684)->sub_00509ED0();
}
