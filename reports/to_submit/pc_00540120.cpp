// verify: python portal/verify.py reports/to_submit/pc_00540120.cpp --va 0x00540120 --bin pc --match 'sub_00540120'
// bin: pc
// va: 0x00540120
// unit: byte twin of xb 0x00131D10 (sub_00131D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000A4CA0 (0x000A4CA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00540120 (0x00131D10, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_00540120
{
public:
    void sub_00540120();
};

void Class_00540120::sub_00540120()
{
    ((Object*)(int)this + 32)->sub_004BF5B0();
}
