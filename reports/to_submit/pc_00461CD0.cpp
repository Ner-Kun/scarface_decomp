// verify: python portal/verify.py reports/to_submit/pc_00461CD0.cpp --va 0x00461CD0 --bin pc --match 'sub_00461CD0'
// bin: pc
// va: 0x00461CD0
// unit: byte twin of xb 0x00048030 (sub_00048030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461CD0 (0x00048030, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0046EC20();
    void sub_0067CF20();
};

extern "C" int DAT_008111D0;
extern "C" int __cdecl sub_0067BA30(void);

void __cdecl sub_00461CD0(void)
{
    ((Object*)*(int*)(DAT_008111D0 + 48))->sub_0046EC20();
    ((Object*)sub_0067BA30())->sub_0067CF20();
}
