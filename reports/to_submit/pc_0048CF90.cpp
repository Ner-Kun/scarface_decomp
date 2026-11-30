// verify: python portal/verify.py reports/to_submit/pc_0048CF90.cpp --va 0x0048CF90 --bin pc --match 'sub_0048CF90'
// bin: pc
// va: 0x0048CF90
// unit: byte twin of xb 0x0006BAB0 (sub_0006BAB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048CF90 (0x0006BAB0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00496860(int);
};

extern "C" int DAT_00815184;
extern "C" int __cdecl sub_0043CE20(int, int);

void __cdecl sub_0048CF90(void)
{
    int t1;

    t1 = sub_0043CE20(8, 5);
    if (t1) {
        DAT_00815184 = ((Object*)t1)->sub_00496860(16376);
        return;
    }
    DAT_00815184 = 0;
}
