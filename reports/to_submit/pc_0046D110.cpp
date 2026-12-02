// verify: python portal/verify.py reports/to_submit/pc_0046D110.cpp --va 0x0046D110 --bin pc --match sub_0046D110
// bin: pc
// va: 0x0046D110
// what: Returns the constant 0x400000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0046D110()
{
    return 0x400000;
}
