// verify: python portal/verify.py reports/to_submit/pc_00588450.cpp --va 0x00588450 --bin pc --match 'sub_00588450'
// bin: pc
// va: 0x00588450
// unit: same source as xb 0x00179030 (sub_00179030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00588450 (0x00179030, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_00588450(int a1)
{
    if (!(*(int*)(a1 + 30) & 2)) {
        *(int*)(a1 + 224) = 0;
    }
    return a1;
}
