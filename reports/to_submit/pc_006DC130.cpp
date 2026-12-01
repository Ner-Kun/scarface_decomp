// verify: python portal/verify.py reports/to_submit/pc_006DC130.cpp --va 0x006DC130 --bin pc --match 'sub_006DC130' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006DC130
// what: The 64-bit name key: h = h * 65599, each character + 0x20 if below 'a', XORed in; no text gives the starting value back.
// how: twin
// unit: same source as xb 0x00243F40 (sub_00243F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude (from the bytes; the 32-bit key at 0x243FA0 is the same idea) (the xb match), carried over by port_twins.py

unsigned __int64 __cdecl sub_006DC130(const char* text, unsigned __int64 h)
{
    if (text != 0)
    {
        while (*text != 0)
        {
            h = h * 65599;
            if (*text < 'a')
            {
                h ^= *text + 0x20;
            }
            else
            {
                h ^= *text;
            }
            text++;
        }
        return h;
    }
    return h;
}
