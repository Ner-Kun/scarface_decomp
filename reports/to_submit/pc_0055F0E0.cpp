// verify: python portal/verify.py reports/to_submit/pc_0055F0E0.cpp --va 0x0055F0E0 --bin pc --match 'sub_0055F0E0'
// bin: pc
// va: 0x0055F0E0
// unit: byte twin of xb 0x000E42D0 (sub_000E42D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0055F0E0 (0x000E42D0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004BF5B0(int);

class Class_0055F0E0
{
public:
    Class_0055F0E0* sub_0055F0E0(int a1);
};

Class_0055F0E0* Class_0055F0E0::sub_0055F0E0(int a1)
{
    sub_004BF5B0(a1);
    return this;
}
