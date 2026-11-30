// verify: python portal/verify.py reports/to_submit/pc_005D3890.cpp --va 0x005D3890 --bin pc --match 'sub_005D3890'
// bin: pc
// va: 0x005D3890
// unit: same source as xb 0x001BF100 (sub_001BF100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005D3890 (0x001BF100, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00827514;

bool __cdecl sub_005D3890(void)
{
    int t1;

    t1 = DAT_00827514;
    if (DAT_00827514) {
        return *(bool*)(t1 + 354);
    }
    return false;
}
