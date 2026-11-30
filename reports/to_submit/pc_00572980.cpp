// verify: python portal/verify.py reports/to_submit/pc_00572980.cpp --va 0x00572980 --bin pc --match 'sub_00572980'
// bin: pc
// va: 0x00572980
// unit: byte twin of xb 0x00164400 (sub_00164400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00164350 (0x00164350), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572980 (0x00164400, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00581A00();
};

class Class_00572980
{
public:
    void sub_00572980();
};

void Class_00572980::sub_00572980()
{
    ((Object*)(int)this + 744)->sub_00581A00();
}
