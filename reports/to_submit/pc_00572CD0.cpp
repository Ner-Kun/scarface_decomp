// verify: python portal/verify.py reports/to_submit/pc_00572CD0.cpp --va 0x00572CD0 --bin pc --match 'sub_00572CD0'
// bin: pc
// va: 0x00572CD0
// unit: byte twin of xb 0x00164730 (sub_00164730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001482B0 (Proto 0x001482B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572CD0 (Proto 0x00164730, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0056B9D0();
};

extern "C" int __cdecl sub_0056C6E0(void);

bool __cdecl sub_00572CD0(void)
{
    int t1;

    t1 = sub_0056C6E0();
    if (t1) {
        if (!((Object*)t1)->sub_0056B9D0()) goto L_17;
        return true;
    }
L_17:
    return false;
}
