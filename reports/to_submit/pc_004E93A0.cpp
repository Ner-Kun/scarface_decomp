// verify: python portal/verify.py reports/to_submit/pc_004E93A0.cpp --va 0x004E93A0 --bin pc --match 'sub_004E93A0'
// bin: pc
// va: 0x004E93A0
// unit: byte twin of xb 0x00224A50 (sub_00224A50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E93A0 (0x00224A50, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C04D0();
};

class Class_004E93A0
{
public:
    void sub_004E93A0();
};

void Class_004E93A0::sub_004E93A0()
{
    ((Object*)(int)this + 140)->sub_004C04D0();
}
