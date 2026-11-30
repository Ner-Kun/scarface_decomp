// verify: python portal/verify.py reports/to_submit/pc_006C50C0.cpp --va 0x006C50C0 --bin pc --match 'sub_006C50C0'
// bin: pc
// va: 0x006C50C0
// unit: byte twin of xb 0x002EEB60 (sub_002EEB60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0006DCA0 (0x0006DCA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C50C0 (0x002EEB60, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006C4D60();
};

extern "C" int DAT_00859CFC;
extern "C" void __cdecl sub_0043CE70(int);

void __cdecl sub_006C50C0(void)
{
    int t1;

    t1 = DAT_00859CFC;
    if (DAT_00859CFC) {
        ((Object*)DAT_00859CFC)->sub_006C4D60();
        sub_0043CE70(t1);
    }
    DAT_00859CFC = 0;
}
