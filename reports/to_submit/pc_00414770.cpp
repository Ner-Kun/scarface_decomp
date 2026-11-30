// verify: python portal/verify.py reports/to_submit/pc_00414770.cpp --va 0x00414770 --bin pc --match 'sub_00414770'
// bin: pc
// va: 0x00414770
// unit: byte twin of xb 0x000E0340 (sub_000E0340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00414770 (0x000E0340, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00668370();
};

class Class_00414770
{
public:
    void sub_00414770();
};

void Class_00414770::sub_00414770()
{
    ((Object*)(int)this + 164)->sub_00668370();
}
