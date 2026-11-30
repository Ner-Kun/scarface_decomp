// verify: python portal/verify.py reports/to_submit/pc_0042CB00.cpp --va 0x0042CB00 --bin pc --match 'sub_0042CB00'
// bin: pc
// va: 0x0042CB00
// unit: byte twin of xb 0x0001E5D0 (sub_0001E5D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// sub_0042CB00 (0x0001E5D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BC568;

int __cdecl sub_0042CB00(void)
{
    return DAT_007BC568;
}
