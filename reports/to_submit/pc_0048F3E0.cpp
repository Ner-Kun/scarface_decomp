// verify: python portal/verify.py reports/to_submit/pc_0048F3E0.cpp --va 0x0048F3E0 --bin pc --match 'sub_0048F3E0'
// bin: pc
// va: 0x0048F3E0
// unit: byte twin of xb 0x0006DCA0 (sub_0006DCA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048F3E0 (0x0006DCA0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00496930();
};

extern "C" int DAT_00815184;
extern "C" void __cdecl sub_0043CE70(int);

void __cdecl sub_0048F3E0(void)
{
    int t1;

    t1 = DAT_00815184;
    if (DAT_00815184) {
        ((Object*)DAT_00815184)->sub_00496930();
        sub_0043CE70(t1);
    }
    DAT_00815184 = 0;
}
