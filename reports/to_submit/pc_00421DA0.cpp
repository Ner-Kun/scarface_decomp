// verify: python portal/verify.py reports/to_submit/pc_00421DA0.cpp --va 0x00421DA0 --bin pc --match 'sub_00421DA0'
// bin: pc
// va: 0x00421DA0
// unit: byte twin of xb 0x000135A0 (sub_000135A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00421DA0 (0x000135A0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00801844;
extern "C" int DAT_00801848;

int __cdecl sub_00421DA0(int a1)
{
    int t1;

    if (a1 >= 0) {
        t1 = DAT_00801844;
        if ((unsigned int)a1 >= (unsigned int)((DAT_00801848 - DAT_00801844) >> 2)) goto L_21;
        return *(int*)(t1 + (a1 * 4));
    }
L_21:
    return 0;
}
