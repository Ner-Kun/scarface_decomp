// verify: python portal/verify.py reports/to_submit/pc_0047C680.cpp --va 0x0047C680 --bin pc --match 'sub_0047C680'
// bin: pc
// va: 0x0047C680
// what: Calls sub_00240F70 with 3 on the object the global 0x492EC8 points to.
// how: twin
// unit: byte twin of xb 0x002CEA60 (xb_002CEA60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

// sub_0047C680 (0x002CEA60, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EA1C0(int);
};

extern "C" int DAT_0085CE58;

void __cdecl sub_0047C680(void)
{
    ((Object*)DAT_0085CE58)->sub_006EA1C0(3);
}
