// verify: python portal/verify.py reports/to_submit/pc_0051E2A0.cpp --va 0x0051E2A0 --bin pc --match 'sub_0051E2A0'
// bin: pc
// va: 0x0051E2A0
// unit: byte twin of xb 0x001151F0 (sub_001151F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051E2A0 (0x001151F0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0051DF30();
};

extern "C" int DAT_00823A20;
extern "C" int __cdecl sub_0043CE20(int, int);

void __cdecl sub_0051E2A0(void)
{
    int t1;

    t1 = sub_0043CE20(832, 10);
    if (t1) {
        DAT_00823A20 = ((Object*)t1)->sub_0051DF30();
        return;
    }
    DAT_00823A20 = 0;
}
