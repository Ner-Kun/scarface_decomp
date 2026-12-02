// verify: python portal/verify.py reports/to_submit/pc_006A4900.cpp --va 0x006A4900 --bin pc --match sub_006A4900
// bin: pc
// va: 0x006A4900
// what: Returns the constant 0x101.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_006A4900()
{
    return 0x101;
}
