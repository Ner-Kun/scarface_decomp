// verify: python portal/verify.py reports/to_submit/pc_005729B0.cpp --va 0x005729B0 --bin pc --match 'sub_005729B0'
// bin: pc
// va: 0x005729B0
// unit: byte twin of xb 0x00164430 (sub_00164430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000AB500 (0x000AB500), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005729B0 (0x00164430, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0058BE10();
};

class Class_005729B0
{
public:
    void sub_005729B0();
};

void Class_005729B0::sub_005729B0()
{
    ((Object*)(int)this + 684)->sub_0058BE10();
}
