// verify: python portal/verify.py reports/to_submit/pc_0051AD70.cpp --va 0x0051AD70 --bin pc --match 'sub_0051AD70'
// bin: pc
// va: 0x0051AD70
// unit: byte twin of xb 0x00111CF0 (sub_00111CF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051AD70 (0x00111CF0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008239E0;

bool __cdecl sub_0051AD70(int a1)
{
    int t1;

    t1 = DAT_008239E0 + 4;
    *(int*)a1 = *(int*)(DAT_008239E0 + 4);
    *(int*)(a1 + 4) = *(int*)(t1 + 4);
    *(int*)(a1 + 8) = *(int*)(t1 + 8);
    return true;
}
