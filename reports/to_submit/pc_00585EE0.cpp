// verify: python portal/verify.py reports/to_submit/pc_00585EE0.cpp --va 0x00585EE0 --bin pc --match 'sub_00585EE0'
// bin: pc
// va: 0x00585EE0
// unit: byte twin of xb 0x00176E40 (sub_00176E40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00585EE0 (0x00176E40, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00585D70();
};

extern "C" int DAT_00825A78;
extern "C" bool DAT_00825EB8;

void __cdecl sub_00585EE0(void)
{
    ((Object*)DAT_00825A78 + 744)->sub_00585D70();
    DAT_00825EB8 = false;
}
