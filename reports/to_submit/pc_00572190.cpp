// verify: python portal/verify.py reports/to_submit/pc_00572190.cpp --va 0x00572190 --bin pc --match 'sub_00572190'
// bin: pc
// va: 0x00572190
// unit: byte twin of xb 0x00163C90 (sub_00163C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163C80 (0x00163C80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572190 (0x00163C90, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00668370();
};

class Class_00572190
{
public:
    void sub_00572190();
};

void Class_00572190::sub_00572190()
{
    ((Object*)(int)this + 304)->sub_00668370();
}
