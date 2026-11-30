// verify: python portal/verify.py reports/to_submit/pc_0063F430.cpp --va 0x0063F430 --bin pc --match 'sub_0063F430'
// bin: pc
// va: 0x0063F430
// what: Sets bit 6 (0x40) of the flags word at 0x491534.
// how: twin
// unit: byte twin of xb 0x0021FCF0 (xb_0021FCF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" unsigned char DAT_0082F4C4;

void __cdecl sub_0063F430(void)
{
    DAT_0082F4C4 |= 64;
}
