// verify: python portal/verify.py reports/to_submit/pc_00700F40.cpp --va 0x00700F40 --bin pc --match 'sub_00700F40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00700F40
// unit: same source as xb 0x002E2900 (sub_002E2900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002AFCB0 (Proto 0x002AFCB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00700F40 (Proto 0x002E2900, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0085D5A0;
extern "C" void __cdecl sub_007011F0(int);

void __cdecl sub_00700F40(int a1)
{
    sub_007011F0(a1);
    DAT_0085D5A0 = (unsigned char)(DAT_0085D5A0 | 1);
}
