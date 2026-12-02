// verify: python portal/verify.py reports/to_submit/pc_0047AAC0.cpp --va 0x0047AAC0 --bin pc --match sub_0047AAC0
// bin: pc
// va: 0x0047AAC0
// what: Returns the constant 0x100000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0047AAC0()
{
    return 0x100000;
}
