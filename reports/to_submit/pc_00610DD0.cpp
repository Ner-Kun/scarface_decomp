// verify: python portal/verify.py reports/to_submit/pc_00610DD0.cpp --va 0x00610DD0 --bin pc --match 'sub_00610DD0'
// bin: pc
// va: 0x00610DD0
// unit: byte twin of xb 0x001F6320 (sub_001F6320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000CE540 (Proto 0x000CE540), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00610DD0 (Proto 0x001F6320, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_00610DD0
{
public:
    void sub_00610DD0();
};

void Class_00610DD0::sub_00610DD0()
{
    ((Object*)(int)this + 228)->sub_004BF5B0();
}
