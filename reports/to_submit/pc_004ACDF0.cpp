// verify: python portal/verify.py reports/to_submit/pc_004ACDF0.cpp --va 0x004ACDF0 --bin pc --match 'sub_004ACDF0'
// bin: pc
// va: 0x004ACDF0
// unit: byte twin of xb 0x00088240 (sub_00088240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00088180 (0x00088180), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004ACDF0 (0x00088240, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DCDB0();
};

class Class_004ACDF0
{
public:
    void sub_004ACDF0();
};

void Class_004ACDF0::sub_004ACDF0()
{
    ((Object*)(int)this + 208)->sub_004DCDB0();
}
