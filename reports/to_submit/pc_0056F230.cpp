// verify: python portal/verify.py reports/to_submit/pc_0056F230.cpp --va 0x0056F230 --bin pc --match 'sub_0056F230'
// bin: pc
// va: 0x0056F230
// unit: byte twin of xb 0x00160E10 (sub_00160E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00145A80 (Proto 0x00145A80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056F230 (Proto 0x00160E10, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00564F30(int);
};

extern "C" int __cdecl sub_00564F80(void);

void __cdecl sub_0056F230(void)
{
    int t1;

    t1 = sub_00564F80();
    if (t1) {
        ((Object*)t1)->sub_00564F30(1);
    }
}
