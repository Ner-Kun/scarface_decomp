// verify: python portal/verify.py reports/to_submit/pc_00572E80.cpp --va 0x00572E80 --bin pc --match 'sub_00572E80'
// bin: pc
// va: 0x00572E80
// unit: byte twin of xb 0x001648D0 (sub_001648D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572E80 (0x001648D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;
extern "C" int DAT_00825A8C;
extern "C" int DAT_00825A90;

int __cdecl sub_00572E80(void)
{
    int r_eax;

    r_eax = DAT_0080AC04;
    r_eax = *(int*)(r_eax + 44);
    if ((unsigned int)(DAT_00825A90 + 4000) < (unsigned int)r_eax) {
        DAT_00825A8C = r_eax;
    }
    return r_eax;
}
