// verify: python portal/verify.py reports/to_submit/pc_0072D770.cpp --va 0x0072D770 --bin pc --match 'sub_0072D770'
// bin: pc
// va: 0x0072D770
// what: Shutdown code (an atexit stub): destroys one of the game's static objects when the game exits.
// how: twin
// unit: byte twin of xb 0x00325170 (sub_00325170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0072D770 (0x00325170, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00827BD8;
extern "C" int DAT_00827BDC;
extern "C" int __cdecl sub_006DC430(int, int);

int __cdecl sub_0072D770(void)
{
    int r_eax;

    r_eax = DAT_00827BD8;
    DAT_00827BDC = r_eax;
    if (r_eax) {
        r_eax = sub_006DC430(22, r_eax);
    }
    return r_eax;
}
