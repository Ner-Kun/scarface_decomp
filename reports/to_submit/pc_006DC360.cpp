// verify: python portal/verify.py reports/to_submit/pc_006DC360.cpp --va 0x006DC360 --bin pc --match 'sub_006DC360'
// bin: pc
// va: 0x006DC360
// unit: byte twin of xb 0x00244420 (sub_00244420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006DC360 (0x00244420, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085AA64;

int __cdecl sub_006DC360(int a1)
{
    int t1;

    t1 = DAT_0085AA64;
    DAT_0085AA64 = a1;
    return t1;
}
