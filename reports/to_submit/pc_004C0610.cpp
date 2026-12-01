// verify: python portal/verify.py reports/to_submit/pc_004C0610.cpp --va 0x004C0610 --bin pc --match 'sub_004C0610' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C0610
// what: Returns the text at 0x3A40CC when its flag is set, otherwise the text at 0x39E2B8 (the two spellings of a true/false value).
// how: twin
// unit: same source as xb 0x00099C10 (xb_00099C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0073BB10[];
extern "C" char DAT_007352C0[];

const char* __cdecl sub_004C0610(bool value)
{
    return value ? DAT_0073BB10 : DAT_007352C0;
}
