// verify: python portal/verify.py reports/to_submit/pc_00497B40.cpp --va 0x00497B40 --bin pc --match 'sub_00497B40'
// bin: pc
// va: 0x00497B40
// unit: byte twin of xb 0x000758A0 (sub_000758A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00497B40 (0x000758A0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C5514;
extern "C" int DAT_007C5518;
extern "C" int DAT_0081C690;
extern "C" int DAT_0081C694;
extern "C" int DAT_0081C698;

int __cdecl sub_00497B40(void)
{
    DAT_0081C690 = 0;
    DAT_0081C698 = 0;
    DAT_0081C694 = 0;
    DAT_007C5518 = 10;
    DAT_007C5514 = 1;
    return 0;
}
