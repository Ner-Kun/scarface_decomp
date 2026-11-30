// verify: python portal/verify.py reports/to_submit/pc_00445870.cpp --va 0x00445870 --bin pc --match 'sub_00445870'
// bin: pc
// va: 0x00445870
// unit: byte twin of xb 0x0002C9E0 (sub_0002C9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00445870 (0x0002C9E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080EFA0;

int __cdecl sub_00445870(int a1)
{
    int t1;

    t1 = DAT_0080EFA0;
    if (DAT_0080EFA0) {
        *(int*)a1 = *(int*)(t1 + 4);
        return a1;
    }
    *(int*)a1 = 0;
    return a1;
}
