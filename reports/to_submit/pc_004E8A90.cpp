// verify: python portal/verify.py reports/to_submit/pc_004E8A90.cpp --va 0x004E8A90 --bin pc --match 'sub_004E8A90'
// bin: pc
// va: 0x004E8A90
// unit: byte twin of xb 0x002242B0 (sub_002242B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8A90 (0x002242B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C7AAC;
extern "C" int DAT_00822B38;
extern "C" int __cdecl sub_004B7E80(int);

int __cdecl sub_004E8A90(void)
{
    int r_eax;

    r_eax = DAT_00822B38;
    if (!r_eax) {
        r_eax = DAT_007C7AAC;
        r_eax = sub_004B7E80(r_eax);
        DAT_00822B38 = r_eax;
    }
    return r_eax;
}
