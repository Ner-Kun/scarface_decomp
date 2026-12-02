// verify: python portal/verify.py reports/to_submit/pc_00470800.cpp --va 0x00470800 --bin pc --match sub_00470800
// bin: pc
// va: 0x00470800
// what: Returns the constant 0x40000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_00470800()
{
    return 0x40000;
}
