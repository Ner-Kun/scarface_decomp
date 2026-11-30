// verify: python portal/verify.py reports/to_submit/pc_005728A0.cpp --va 0x005728A0 --bin pc --match 'sub_005728A0'
// bin: pc
// va: 0x005728A0
// unit: byte twin of xb 0x00164360 (sub_00164360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00164350 (0x00164350), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005728A0 (0x00164360, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00580910();
};

class Class_005728A0
{
public:
    void sub_005728A0();
};

void Class_005728A0::sub_005728A0()
{
    ((Object*)(int)this + 744)->sub_00580910();
}
