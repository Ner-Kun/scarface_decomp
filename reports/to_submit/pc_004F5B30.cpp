// verify: python portal/verify.py reports/to_submit/pc_004F5B30.cpp --va 0x004F5B30 --bin pc --match 'sub_004F5B30'
// bin: pc
// va: 0x004F5B30
// unit: byte twin of xb 0x00231460 (sub_00231460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F5B30 (0x00231460, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0073BD14;
extern "C" bool __cdecl sub_0047F9C0(int);
extern "C" bool __cdecl sub_004B4BE0(int, int);

int __cdecl sub_004F5B30(void)
{
    if (sub_0047F9C0(255)) {
        if (!sub_004B4BE0(15, DAT_0073BD14)) goto L_2B;
        return 1;
    }
L_2B:
    return 0;
}
