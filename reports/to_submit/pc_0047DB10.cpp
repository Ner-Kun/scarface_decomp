// verify: python portal/verify.py reports/to_submit/pc_0047DB10.cpp --va 0x0047DB10 --bin pc --match 'sub_0047DB10'
// bin: pc
// va: 0x0047DB10
// unit: byte twin of xb 0x00062570 (sub_00062570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047DB10 (0x00062570, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0047BEF0();
};

extern "C" int DAT_00811CFC;
extern "C" int DAT_00811D14;
extern "C" int __cdecl sub_0047BDB0(void);

void __cdecl sub_0047DB10(void)
{
    int r_eax;

    r_eax = sub_0047BDB0();
    r_eax = ((Object*)r_eax)->sub_0047BEF0();
    if (!((unsigned char)r_eax)) {
        r_eax = 0;
        DAT_00811CFC = 0;
        DAT_00811D14 = 0;
    }
    return;
}
