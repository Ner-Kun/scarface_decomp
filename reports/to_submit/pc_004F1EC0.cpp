// verify: python portal/verify.py reports/to_submit/pc_004F1EC0.cpp --va 0x004F1EC0 --bin pc --match 'sub_004F1EC0'
// bin: pc
// va: 0x004F1EC0
// unit: same source as xb 0x0022D9B0 (sub_0022D9B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001ECCB0 (Proto 0x001ECCB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004F1EC0 (Proto 0x0022D9B0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822C18;

int __cdecl sub_004F1EC0(void)
{
    int t1;

    t1 = DAT_00822C18;
    *(int*)(DAT_00822C18 + 92) = 3;
    return t1;
}
