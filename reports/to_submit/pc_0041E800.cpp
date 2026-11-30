// verify: python portal/verify.py reports/to_submit/pc_0041E800.cpp --va 0x0041E800 --bin pc --match 'sub_0041E800'
// bin: pc
// va: 0x0041E800
// unit: same source as xb 0x000E9860 (sub_000E9860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041E800 (0x000E9860, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006683C0(int);
};

class Class_0041E800
{
public:
    bool sub_0041E800(int a1);
};

bool Class_0041E800::sub_0041E800(int a1)
{
    ((Object*)(int)this + 20)->sub_006683C0(a1);
    return true;
}
