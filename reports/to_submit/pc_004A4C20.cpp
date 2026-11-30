// verify: python portal/verify.py reports/to_submit/pc_004A4C20.cpp --va 0x004A4C20 --bin pc --match 'sub_004A4C20'
// bin: pc
// va: 0x004A4C20
// unit: byte twin of xb 0x000811E0 (sub_000811E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00080430 (0x00080430), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004A4C20 (0x000811E0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004A4B60();
};

extern "C" int DAT_0081CD60;

bool __cdecl sub_004A4C20(void)
{
    int t1;

    t1 = DAT_0081CD60;
    if (DAT_0081CD60) {
        return ((Object*)t1)->sub_004A4B60();
    }
    return 0;
}
