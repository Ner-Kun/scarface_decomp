// verify: python portal/verify.py reports/to_submit/pc_006112E0.cpp --va 0x006112E0 --bin pc --match 'sub_006112E0'
// bin: pc
// va: 0x006112E0
// unit: byte twin of xb 0x001F6910 (sub_001F6910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00155790 (0x00155790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006112E0 (0x001F6910, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5D0(int);
};

extern "C" Object DAT_0082CD84;
extern "C" int DAT_0082CD88;

void __cdecl sub_006112E0(void)
{
    DAT_0082CD84.sub_004BF5D0(DAT_0082CD88);
}
