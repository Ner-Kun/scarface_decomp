// verify: python portal/verify.py reports/to_submit/pc_0047AAA0.cpp --va 0x0047AAA0 --bin pc --match sub_0047AAA0
// bin: pc
// va: 0x0047AAA0
// what: Returns the constant 0x80000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0047AAA0()
{
    return 0x80000;
}
