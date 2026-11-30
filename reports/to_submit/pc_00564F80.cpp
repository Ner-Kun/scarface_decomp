// verify: python portal/verify.py reports/to_submit/pc_00564F80.cpp --va 0x00564F80 --bin pc --match 'sub_00564F80'
// bin: pc
// va: 0x00564F80
// unit: byte twin of xb 0x00155790 (sub_00155790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00564F80 (0x00155790, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5D0(int);
};

extern "C" Object DAT_0082525C;
extern "C" int DAT_00825260;

void __cdecl sub_00564F80(void)
{
    DAT_0082525C.sub_004BF5D0(DAT_00825260);
}
