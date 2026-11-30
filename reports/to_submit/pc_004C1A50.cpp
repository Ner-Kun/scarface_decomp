// verify: python portal/verify.py reports/to_submit/pc_004C1A50.cpp --va 0x004C1A50 --bin pc --match 'sub_004C1A50'
// bin: pc
// va: 0x004C1A50
// unit: byte twin of xb 0x0009B090 (sub_0009B090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1A50 (0x0009B090, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005E1BB0();
};

class Class_004C1A50
{
public:
    void sub_004C1A50();
};

void Class_004C1A50::sub_004C1A50()
{
    ((Object*)(int)this + 112)->sub_005E1BB0();
}
