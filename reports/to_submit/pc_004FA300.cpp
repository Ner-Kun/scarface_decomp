// verify: python portal/verify.py reports/to_submit/pc_004FA300.cpp --va 0x004FA300 --bin pc --match 'sub_004FA300'
// bin: pc
// va: 0x004FA300
// unit: byte twin of xb 0x000F15A0 (sub_000F15A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA300 (0x000F15A0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050B4B0();
};

class Class_004FA300
{
public:
    void sub_004FA300();
};

void Class_004FA300::sub_004FA300()
{
    ((Object*)(int)this + 1004)->sub_0050B4B0();
}
