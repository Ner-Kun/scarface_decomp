// verify: python portal/verify.py reports/to_submit/pc_00587220.cpp --va 0x00587220 --bin pc --match 'sub_00587220'
// bin: pc
// va: 0x00587220
// what: Script command CharacterObject::CreateBloodPool: asks the blood pool manager, when there is one, to make a pool for the character, and returns true.
// how: twin
// unit: byte twin of xb 0x00178040 (sub_00178040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00587220 (0x00178040, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005E86D0(int, int);
};

extern "C" int __cdecl sub_005E8350(void);

bool __cdecl sub_00587220(int a1)
{
    int t1;

    t1 = sub_005E8350();
    if (t1) {
        ((Object*)t1)->sub_005E86D0(a1, 1);
    }
    return true;
}
