// verify: python portal/verify.py reports/to_submit/pc_0050DF80.cpp --va 0x0050DF80 --bin pc --match sub_0050DF80
// bin: pc
// va: 0x0050DF80
// what: Returns the constant 0x1.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0050DF80()
{
    return 0x1;
}
