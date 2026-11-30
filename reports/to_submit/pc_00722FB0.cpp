// verify: python portal/verify.py reports/to_submit/pc_00722FB0.cpp --va 0x00722FB0 --bin pc --match 'sub_00722FB0'
// bin: pc
// va: 0x00722FB0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x003193E0 (sub_003193E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00722FB0 (0x003193E0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437510(int, int, int);
};

extern "C" Object DAT_0082737C;
extern "C" char sub_00596AA0[];

void __cdecl sub_00722FB0(void)
{
    DAT_0082737C.sub_00437510(40, (int)sub_00596AA0, 0);
}
