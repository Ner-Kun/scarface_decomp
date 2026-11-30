// verify: python portal/verify.py reports/to_submit/pc_004A3590.cpp --va 0x004A3590 --bin pc --match 'sub_004A3590'
// bin: pc
// va: 0x004A3590
// unit: byte twin of xb 0x000803B0 (sub_000803B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00080350 (0x00080350), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004A3590 (0x000803B0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A3480(int, int, int);
};

extern "C" int DAT_0081CD60;

void __cdecl sub_004A3590(int a1, int a2, int a3)
{
    if (DAT_0081CD60) {
        ((Object*)DAT_0081CD60)->sub_004A3480(a1, a2, a3);
    }
}
