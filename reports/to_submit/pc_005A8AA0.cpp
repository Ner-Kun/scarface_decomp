// verify: python portal/verify.py reports/to_submit/pc_005A8AA0.cpp --va 0x005A8AA0 --bin pc --match 'sub_005A8AA0'
// bin: pc
// va: 0x005A8AA0
// unit: byte twin of xb 0x001A4A00 (sub_001A4A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A8AA0 (0x001A4A00, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_005A8AA0
{
public:
    void sub_005A8AA0();
};

void Class_005A8AA0::sub_005A8AA0()
{
    ((Object*)(int)this + 1208)->sub_004BF5B0();
}
