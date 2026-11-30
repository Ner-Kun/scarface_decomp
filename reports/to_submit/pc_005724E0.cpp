// verify: python portal/verify.py reports/to_submit/pc_005724E0.cpp --va 0x005724E0 --bin pc --match 'sub_005724E0'
// bin: pc
// va: 0x005724E0
// unit: byte twin of xb 0x00163FB0 (sub_00163FB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163FA0 (0x00163FA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005724E0 (0x00163FB0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0057E260();
};

extern "C" Object DAT_00825AD8;

void __cdecl sub_005724E0(void)
{
    DAT_00825AD8.sub_0057E260();
}
