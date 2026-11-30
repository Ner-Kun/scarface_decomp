// verify: python portal/verify.py reports/to_submit/pc_0043CE40.cpp --va 0x0043CE40 --bin pc --match 'sub_0043CE40'
// bin: pc
// va: 0x0043CE40
// unit: byte twin of xb 0x000275D0 (sub_000275D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043CE40 (0x000275D0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BE34C;
extern "C" int DAT_0080C8CC;
extern "C" int __cdecl sub_006DC470(int);

void __cdecl sub_0043CE40(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1 == -1) {
        DAT_007BE34C = a1;
        DAT_0080C8CC = 0;
        return;
    }
    DAT_007BE34C = r_eax;
    r_eax = sub_006DC470(r_eax);
    DAT_0080C8CC = r_eax;
}
