// verify: python portal/verify.py reports/to_submit/pc_004F9D50.cpp --va 0x004F9D50 --bin pc --match 'sub_004F9D50'
// bin: pc
// va: 0x004F9D50
// unit: same source as xb 0x000F0FF0 (sub_000F0FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000AB500 (0x000AB500), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F9D50 (0x000F0FF0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00509EB0();
};

class Class_004F9D50
{
public:
    void sub_004F9D50();
};

void Class_004F9D50::sub_004F9D50()
{
    ((Object*)(int)this + 684)->sub_00509EB0();
}
