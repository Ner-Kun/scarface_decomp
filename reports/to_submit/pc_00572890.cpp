// verify: python portal/verify.py reports/to_submit/pc_00572890.cpp --va 0x00572890 --bin pc --match 'sub_00572890'
// bin: pc
// va: 0x00572890
// unit: byte twin of xb 0x00164350 (sub_00164350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572890 (0x00164350, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00580920();
};

class Class_00572890
{
public:
    void sub_00572890();
};

void Class_00572890::sub_00572890()
{
    ((Object*)(int)this + 744)->sub_00580920();
}
