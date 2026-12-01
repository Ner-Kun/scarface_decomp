// verify: python portal/verify.py reports/to_submit/pc_00497BC0.cpp --va 0x00497BC0 --bin pc --match 'sub_00497BC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00497BC0
// unit: same source as xb 0x00075920 (sub_00075920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00497BC0 (0x00075920, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081A660;
extern "C" int DAT_0081A668;

int __cdecl sub_00497BC0(void)
{
    int r_eax, t1;

    r_eax = DAT_0081A668;
    r_eax = *(char*)(DAT_0081A660 + r_eax);
    t1 = DAT_0081A660;
    if (r_eax) {
        DAT_0081A660 = t1 + 1;
        return r_eax;
    }
    r_eax |= -1;
    return r_eax;
}
