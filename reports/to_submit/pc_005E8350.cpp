// verify: python portal/verify.py reports/to_submit/pc_005E8350.cpp --va 0x005E8350 --bin pc --match 'sub_005E8350'
// bin: pc
// va: 0x005E8350
// unit: byte twin of xb 0x001CF3D0 (sub_001CF3D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00155790 (0x00155790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005E8350 (0x001CF3D0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5D0(int);
};

extern "C" Object DAT_0082ADE8;
extern "C" int DAT_0082ADEC;

void __cdecl sub_005E8350(void)
{
    DAT_0082ADE8.sub_004BF5D0(DAT_0082ADEC);
}
