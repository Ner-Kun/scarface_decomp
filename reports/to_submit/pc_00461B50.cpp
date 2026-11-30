// verify: python portal/verify.py reports/to_submit/pc_00461B50.cpp --va 0x00461B50 --bin pc --match 'sub_00461B50'
// bin: pc
// va: 0x00461B50
// unit: byte twin of xb 0x00047EB0 (sub_00047EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461B50 (0x00047EB0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008111D0;

int __cdecl sub_00461B50(bool a1)
{
    int t1;

    t1 = DAT_008111D0;
    *(bool*)(*(int*)(DAT_008111D0 + 28) + 64) = a1;
    return t1;
}
