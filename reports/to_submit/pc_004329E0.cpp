// verify: python portal/verify.py reports/to_submit/pc_004329E0.cpp --va 0x004329E0 --bin pc --match 'sub_004329E0'
// bin: pc
// va: 0x004329E0
// unit: same source as xb 0x000ED9D0 (sub_000ED9D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000ED9B0 (0x000ED9B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004329E0 (0x000ED9D0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00431370(int, int);
};

class Class_004329E0
{
public:
    void sub_004329E0(int a1, int a2, int a3);
};

void Class_004329E0::sub_004329E0(int a1, int a2, int a3)
{
    ((Object*)(int)this + (a1 * 8) + 4)->sub_00431370(a2, a3);
}
