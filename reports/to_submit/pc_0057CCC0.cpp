// verify: python portal/verify.py reports/to_submit/pc_0057CCC0.cpp --va 0x0057CCC0 --bin pc --match 'sub_0057CCC0'
// bin: pc
// va: 0x0057CCC0
// unit: byte twin of xb 0x0016E740 (sub_0016E740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057CCC0 (0x0016E740, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

class Class_0057CCC0
{
public:
    void sub_0057CCC0();
};

void Class_0057CCC0::sub_0057CCC0()
{
    ((Object*)(int)this + 1088)->sub_004BF5B0();
}
