// verify: python portal/verify.py reports/to_submit/pc_004422C0.cpp --va 0x004422C0 --bin pc --match 'sub_004422C0'
// bin: pc
// va: 0x004422C0
// unit: byte twin of xb 0x00029790 (sub_00029790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004422C0 (0x00029790, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BE7E8;
extern "C" int __cdecl sub_0043CEC0(int);

int __cdecl sub_004422C0(void)
{
    int r_eax;

    r_eax = DAT_007BE7E8;
    if (r_eax != -1) {
        r_eax = sub_0043CEC0(r_eax);
        DAT_007BE7E8 = -1;
    }
    return r_eax;
}
