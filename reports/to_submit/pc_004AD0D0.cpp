// verify: python portal/verify.py reports/to_submit/pc_004AD0D0.cpp --va 0x004AD0D0 --bin pc --match 'sub_004AD0D0'
// bin: pc
// va: 0x004AD0D0
// unit: byte twin of xb 0x000884A0 (sub_000884A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AD0D0 (0x000884A0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_004AD0D0
{
public:
    void sub_004AD0D0();
};

void Class_004AD0D0::sub_004AD0D0()
{
    ((Object*)(int)this + 184)->sub_004BF5B0();
}
