// verify: python portal/verify.py reports/to_submit/pc_00572630.cpp --va 0x00572630 --bin pc --match 'sub_00572630'
// bin: pc
// va: 0x00572630
// unit: byte twin of xb 0x001640F0 (sub_001640F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00572630 (0x001640F0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0056F4A0(int);
};

extern "C" int __cdecl sub_0056F650(void);

bool __stdcall sub_00572630(int a1)
{
    int t1;

    t1 = sub_0056F650();
    if (t1) {
        return ((Object*)t1)->sub_0056F4A0(a1);
    }
    return false;
}
