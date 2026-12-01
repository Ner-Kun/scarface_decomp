// verify: python portal/verify.py reports/to_submit/pc_0049A910.cpp --va 0x0049A910 --bin pc --match 'sub_0049A910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0049A910
// unit: same source as xb 0x000777B0 (sub_000777B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049A910 (0x000777B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CBF8;

int __cdecl sub_0049A910(bool a1)
{
    int r_eax;

    r_eax = DAT_0081CBF8;
    if (a1 & 1) {
        *(int*)(r_eax + 3980) += 1;
    }
    if (a1 & 2) {
        *(int*)(r_eax + 3984) += 1;
    }
    return r_eax;
}
