// verify: python portal/verify.py reports/to_submit/pc_00572800.cpp --va 0x00572800 --bin pc --match 'sub_00572800'
// bin: pc
// va: 0x00572800
// unit: byte twin of xb 0x001642C0 (sub_001642C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572800 (0x001642C0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0057FE10();
};

class Class_00572800
{
public:
    void sub_00572800();
};

void Class_00572800::sub_00572800()
{
    ((Object*)(int)this + 896)->sub_0057FE10();
}
