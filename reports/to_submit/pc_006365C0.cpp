// verify: python portal/verify.py reports/to_submit/pc_006365C0.cpp --va 0x006365C0 --bin pc --match 'sub_006365C0'
// bin: pc
// va: 0x006365C0
// unit: byte twin of xb 0x002172D0 (sub_002172D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_002172B0 (0x002172B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006365C0 (0x002172D0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004D2520();
};

class Class_006365C0
{
public:
    void sub_006365C0();
};

void Class_006365C0::sub_006365C0()
{
    ((Object*)(int)this + 72)->sub_004D2520();
}
