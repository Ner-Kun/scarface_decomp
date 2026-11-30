// verify: python portal/verify.py reports/to_submit/pc_00580B60.cpp --va 0x00580B60 --bin pc --match 'sub_00580B60'
// bin: pc
// va: 0x00580B60
// unit: byte twin of xb 0x00171E10 (sub_00171E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00580B60 (0x00171E10, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004D1850(int, int);
};

extern "C" char DAT_007CF8CC[];
extern "C" unsigned char DAT_007CF8D1;
extern "C" int __cdecl sub_006DC190(int, int);

bool __cdecl sub_00580B60(int a1, bool a2)
{
    DAT_007CF8D1 = (unsigned char)(a2 + 48);
    return ((Object*)a1)->sub_004D1850(sub_006DC190((int)DAT_007CF8CC, 0), 0) >= 0;
}
