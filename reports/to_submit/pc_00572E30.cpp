// verify: python portal/verify.py reports/to_submit/pc_00572E30.cpp --va 0x00572E30 --bin pc --match 'sub_00572E30'
// bin: pc
// va: 0x00572E30
// unit: byte twin of xb 0x00164880 (sub_00164880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572E30 (0x00164880, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0056DEE0();
};

class Class_00572E30
{
public:
    void sub_00572E30();
};

void Class_00572E30::sub_00572E30()
{
    ((Object*)(int)this + 732)->sub_0056DEE0();
}
