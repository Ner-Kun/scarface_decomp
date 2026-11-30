// verify: python portal/verify.py reports/to_submit/pc_004329C0.cpp --va 0x004329C0 --bin pc --match 'sub_004329C0'
// bin: pc
// va: 0x004329C0
// unit: same source as xb 0x000ED9B0 (sub_000ED9B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004329C0 (0x000ED9B0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00431360(int, int);
};

class Class_004329C0
{
public:
    void sub_004329C0(int a1, int a2, int a3);
};

void Class_004329C0::sub_004329C0(int a1, int a2, int a3)
{
    ((Object*)(int)this + (a1 * 8) + 4)->sub_00431360(a2, a3);
}
