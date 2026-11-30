// verify: python portal/verify.py reports/to_submit/pc_0071CDD0.cpp --va 0x0071CDD0 --bin pc --match 'sub_0071CDD0'
// bin: pc
// va: 0x0071CDD0
// unit: byte twin of xb 0x00313540 (sub_00313540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163FA0 (0x00163FA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0071CDD0 (0x00313540, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00462000();
};

extern "C" Object DAT_008113D8;

void __cdecl sub_0071CDD0(void)
{
    DAT_008113D8.sub_00462000();
}
