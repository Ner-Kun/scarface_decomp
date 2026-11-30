// verify: python portal/verify.py reports/to_submit/pc_00572650.cpp --va 0x00572650 --bin pc --match 'sub_00572650'
// bin: pc
// va: 0x00572650
// unit: byte twin of xb 0x00164110 (sub_00164110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00147D40 (Proto 0x00147D40), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00572650 (Proto 0x00164110, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0056F5C0();
};

extern "C" int __cdecl sub_0056F650(void);

bool __cdecl sub_00572650(void)
{
    int t1;

    t1 = sub_0056F650();
    if (t1) {
        return ((Object*)t1)->sub_0056F5C0();
    }
    return false;
}
