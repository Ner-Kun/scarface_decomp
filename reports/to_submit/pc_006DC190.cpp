// verify: python portal/verify.py reports/to_submit/pc_006DC190.cpp --va 0x006DC190 --bin pc --match 'sub_006DC190' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006DC190
// what: The game's name key: h = (h * 65599) & 0x7FFFFFFF, each character + 0x20 if below 'a', XORed in; top bit set.
// how: twin
// unit: same source as xb 0x00243FA0 (sub_00243FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (the xb match), carried over by port_twins.py

// sub_006DC190 (0x00243FA0, 75 bytes): no text, or empty text, gives the starting value back.
extern "C" unsigned int __cdecl sub_006DC190(const char* text, unsigned int start);

unsigned int __cdecl sub_006DC190(const char* text, unsigned int start)
{
    if (text == 0 || *text == 0)
    {
        return start;
    }
    unsigned int h = start & 0x7FFFFFFF;
    while (*text != 0)
    {
        h = (h * 65599) & 0x7FFFFFFF;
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
    return h | 0x80000000;
}
