// verify: python portal/verify.py reports/to_submit/pc_00464310.cpp --va 0x00464310 --bin pc --match 'sub_00464310'
// bin: pc
// va: 0x00464310
// unit: byte twin of xb 0x000499E0 (sub_000499E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00464310 (0x000499E0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0043C710(int);
    void sub_0043C730();
    int sub_004675B0(int);
};

extern "C" int DAT_008111D0;

int __cdecl sub_00464310(void)
{
    int local_4, t3;

    ((Object*)(int)(&local_4))->sub_0043C710(((Object*)DAT_008111D0)->sub_004675B0(11));
    t3 = *(int*)(DAT_008111D0 + 36);
    ((Object*)(int)(&local_4))->sub_0043C730();
    return t3;
}
