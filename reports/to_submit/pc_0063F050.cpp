// verify: python portal/verify.py reports/to_submit/pc_0063F050.cpp --va 0x0063F050 --bin pc --match 'sub_0063F050'
// bin: pc
// va: 0x0063F050
// unit: same source as xb 0x0021F990 (sub_0021F990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E3080 (Proto 0x001E3080), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0063F050 (Proto 0x0021F990, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00765124;
extern "C" float DAT_0082F434;

int __cdecl sub_0063F050(void)
{
    if (DAT_0082F434 >= DAT_00765124) {
        return 1;
    }
    return 0;
}
