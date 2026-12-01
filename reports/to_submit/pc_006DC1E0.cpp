// verify: python portal/verify.py reports/to_submit/pc_006DC1E0.cpp --va 0x006DC1E0 --bin pc --match 'sub_006DC1E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006DC1E0
// what: The game's name key without case folding: h = (h * 65599) & 0x7FFFFFFF, each character XORed in; top bit set.
// how: twin
// unit: same source as xb 0x00243FF0 (sub_00243FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the matched 0x00243FA0 without the fold, examiner listing A5; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

extern "C" unsigned int __cdecl sub_006DC1E0(const char* text, unsigned int start);

unsigned int __cdecl sub_006DC1E0(const char* text, unsigned int start)
{
    if (text == 0 || *text == 0)
    {
        return start;
    }
    unsigned int h = start & 0x7FFFFFFF;
    while (*text != 0)
    {
        h = (h * 65599) & 0x7FFFFFFF;
        h ^= *text;
        text++;
    }
    return h | 0x80000000;
}
