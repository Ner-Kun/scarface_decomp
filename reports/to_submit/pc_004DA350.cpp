// verify: python portal/verify.py reports/to_submit/pc_004DA350.cpp --va 0x004DA350 --bin pc --match 'sub_004DA350'
// bin: pc
// va: 0x004DA350
// unit: byte twin of xb 0x000B5AC0 (sub_000B5AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DA350 (0x000B5AC0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DDC30(int, int);
};

class Class_004DA350
{
public:
    void sub_004DA350(int a1, int a2);
};

void Class_004DA350::sub_004DA350(int a1, int a2)
{
    a2 = 0;
    ((Object*)(int)this + 16)->sub_004DDC30(a1, a2);
}
