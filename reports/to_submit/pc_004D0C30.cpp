// verify: python portal/verify.py reports/to_submit/pc_004D0C30.cpp --va 0x004D0C30 --bin pc --match 'sub_004D0C30'
// bin: pc
// va: 0x004D0C30
// unit: byte twin of xb 0x000AB500 (sub_000AB500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0C30 (0x000AB500, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00408E40();
};

class Class_004D0C30
{
public:
    void sub_004D0C30();
};

void Class_004D0C30::sub_004D0C30()
{
    ((Object*)(int)this + 684)->sub_00408E40();
}
