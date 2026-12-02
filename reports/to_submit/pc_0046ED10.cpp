// verify: python portal/verify.py reports/to_submit/pc_0046ED10.cpp --va 0x0046ED10 --bin pc --match sub_0046ED10
// bin: pc
// va: 0x0046ED10
// what: Returns the constant 0x200000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0046ED10()
{
    return 0x200000;
}
