// verify: python portal/verify.py reports/to_submit/pc_00436000.cpp --va 0x00436000 --bin pc --match 'sub_00436000'
// bin: pc
// va: 0x00436000
// unit: byte twin of xb 0x000C5320 (sub_000C5320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00082DB0 (0x00082DB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00436000 (0x000C5320, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_00436000
{
public:
    void sub_00436000();
};

void Class_00436000::sub_00436000()
{
    ((Object*)(int)this + 20)->sub_004BF5B0();
}
