// verify: python portal/verify.py reports/to_submit/pc_00437510.cpp --va 0x00437510 --bin pc --match 'sub_00437510'
// bin: pc
// va: 0x00437510
// unit: byte twin of xb 0x000EB3F0 (sub_000EB3F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00437510 (0x000EB3F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004368F0(int, int, int);

class Class_00437510
{
public:
    Class_00437510* sub_00437510(int a1, int a2, int a3);
};

Class_00437510* Class_00437510::sub_00437510(int a1, int a2, int a3)
{
    sub_004368F0(a1, a2, a3);
    return this;
}
