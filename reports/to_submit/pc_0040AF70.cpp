// verify: python portal/verify.py reports/to_submit/pc_0040AF70.cpp --va 0x0040AF70 --bin pc --match 'sub_0040AF70'
// bin: pc
// va: 0x0040AF70
// unit: byte twin of xb 0x000D9480 (sub_000D9480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C78D0 (Proto 0x000C78D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040AF70 (Proto 0x000D9480, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072F3C8;
extern "C" char DAT_0072F9BC[];
extern "C" int __cdecl sub_004920B0(int, int);

float __cdecl sub_0040AF70(void)
{
    int local_4;

    local_4 = sub_004920B0((int)DAT_0072F9BC, 0);
    return ((float)local_4) * DAT_0072F3C8;
}
