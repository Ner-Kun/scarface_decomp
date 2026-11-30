// verify: python portal/verify.py reports/to_submit/pc_00572970.cpp --va 0x00572970 --bin pc --match 'sub_00572970'
// bin: pc
// va: 0x00572970
// unit: byte twin of xb 0x001643F0 (sub_001643F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00164350 (0x00164350), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572970 (0x001643F0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005819C0();
};

class Class_00572970
{
public:
    void sub_00572970();
};

void Class_00572970::sub_00572970()
{
    ((Object*)(int)this + 744)->sub_005819C0();
}
