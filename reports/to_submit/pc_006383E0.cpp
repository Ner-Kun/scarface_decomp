// verify: python portal/verify.py reports/to_submit/pc_006383E0.cpp --va 0x006383E0 --bin pc --match 'sub_006383E0'
// bin: pc
// va: 0x006383E0
// unit: byte twin of xb 0x00219110 (sub_00219110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006383E0 (0x00219110, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_006383E0
{
public:
    void sub_006383E0();
};

void Class_006383E0::sub_006383E0()
{
    ((Object*)(int)this + 224)->sub_004BF5B0();
}
