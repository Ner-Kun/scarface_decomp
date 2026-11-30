// verify: python portal/verify.py reports/to_submit/pc_0049AC50.cpp --va 0x0049AC50 --bin pc --match 'sub_0049AC50'
// bin: pc
// va: 0x0049AC50
// unit: byte twin of xb 0x000778C0 (sub_000778C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049AC50 (0x000778C0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CBF8;

int __cdecl sub_0049AC50(void)
{
    int t1;

    t1 = DAT_0081CBF8;
    *(bool*)(DAT_0081CBF8 + 296) = true;
    return t1;
}
