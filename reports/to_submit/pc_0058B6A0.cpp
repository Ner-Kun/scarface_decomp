// verify: python portal/verify.py reports/to_submit/pc_0058B6A0.cpp --va 0x0058B6A0 --bin pc --match 'sub_0058B6A0'
// bin: pc
// va: 0x0058B6A0
// unit: byte twin of xb 0x0017B620 (sub_0017B620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0058B6A0 (0x0017B620, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;
extern "C" bool DAT_008272A4;
extern "C" int DAT_008272A8;

int __cdecl sub_0058B6A0(void)
{
    int t1;

    t1 = DAT_0080AC04;
    DAT_008272A4 = true;
    DAT_008272A8 = *(int*)(t1 + 44);
    return t1;
}
