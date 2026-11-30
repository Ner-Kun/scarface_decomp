// verify: python portal/verify.py reports/to_submit/pc_00572CB0.cpp --va 0x00572CB0 --bin pc --match 'sub_00572CB0'
// bin: pc
// va: 0x00572CB0
// unit: byte twin of xb 0x00164710 (sub_00164710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000AB500 (0x000AB500), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572CB0 (0x00164710, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0058B9F0();
};

class Class_00572CB0
{
public:
    void sub_00572CB0();
};

void Class_00572CB0::sub_00572CB0()
{
    ((Object*)(int)this + 684)->sub_0058B9F0();
}
