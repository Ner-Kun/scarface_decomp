// verify: python portal/verify.py reports/to_submit/pc_005E9B40.cpp --va 0x005E9B40 --bin pc --match 'sub_005E9B40'
// bin: pc
// va: 0x005E9B40
// unit: byte twin of xb 0x001D0FA0 (sub_001D0FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E9B40 (0x001D0FA0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082AE00;
extern "C" int DAT_0082AE04;
extern "C" int DAT_0082AE08;
extern "C" int __cdecl sub_006DC390(int, int);

void __cdecl sub_005E9B40(void)
{
    int r_eax, r_ecx;

    r_eax = sub_006DC390(14, 4900);
    r_ecx = 0;
    DAT_0082AE00 = r_eax;
    if (r_eax) {
        DAT_0082AE04 = r_eax;
        r_eax += 4900;
        DAT_0082AE08 = r_eax;
        return;
    }
    DAT_0082AE04 = r_ecx;
    DAT_0082AE08 = r_ecx;
}
