// verify: python portal/verify.py reports/to_submit/pc_0043CCA0.cpp --va 0x0043CCA0 --bin pc --match 'sub_0043CCA0'
// bin: pc
// va: 0x0043CCA0
// unit: byte twin of xb 0x00027440 (sub_00027440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043CCA0 (0x00027440, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BE2C0[];
extern "C" char DAT_0080CFDC[];

int __cdecl sub_0043CCA0(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1 < 25) {
        r_eax = DAT_007BE2C0[r_eax];
        return r_eax;
    }
    if (r_eax < 128) {
        r_eax = r_eax + (r_eax * 8) + -225;
        r_eax = ((int)DAT_0080CFDC) + (r_eax * 8);
        return r_eax;
    }
    r_eax = 0;
    return r_eax;
}
