// verify: python portal/verify.py reports/to_submit/pc_00528270.cpp --va 0x00528270 --bin pc --match 'sub_00528270'
// bin: pc
// va: 0x00528270
// what: Script command NME_SetTunables: looks up the object the script names and gives it to the NME manager as its tunables; does nothing if there is none.
// how: twin
// unit: byte twin of xb 0x0011CF90 (sub_0011CF90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00528270 (0x0011CF90, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051DCB0(int);
};

extern "C" int DAT_00823A20;
extern "C" int __cdecl sub_00444540(int, int);

void __cdecl sub_00528270(int a1, int a2, int a3)
{
    int t1;

    t1 = sub_00444540(*(int*)(a3 + 4), 0);
    if (t1) {
        ((Object*)DAT_00823A20)->sub_0051DCB0(t1);
    }
}
