// verify: python portal/verify.py reports/to_submit/pc_00603390.cpp --va 0x00603390 --bin pc --match 'sub_00603390'
// bin: pc
// va: 0x00603390
// unit: byte twin of xb 0x001E8C10 (sub_001E8C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00603390 (0x001E8C10, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006030A0();
};

extern "C" int DAT_0082C020;
extern "C" int __cdecl sub_0043CE20(int, int);

void __cdecl sub_00603390(void)
{
    int t1;

    t1 = sub_0043CE20(204, 9);
    if (t1) {
        DAT_0082C020 = ((Object*)t1)->sub_006030A0();
        return;
    }
    DAT_0082C020 = 0;
}
