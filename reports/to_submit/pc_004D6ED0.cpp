// verify: python portal/verify.py reports/to_submit/pc_004D6ED0.cpp --va 0x004D6ED0 --bin pc --match 'sub_004D6ED0'
// bin: pc
// va: 0x004D6ED0
// unit: byte twin of xb 0x000B2160 (sub_000B2160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D6ED0 (0x000B2160, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D6ED0
{
public:
    Class_004D6ED0* sub_004D6ED0(int a1, int a2, int a3);
    void sub_006670A0(int, int, int);
};

Class_004D6ED0* Class_004D6ED0::sub_004D6ED0(int a1, int a2, int a3)
{
    sub_006670A0(a1, a2, a3);
    return this;
}
