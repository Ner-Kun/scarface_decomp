// verify: python portal/verify.py reports/to_submit/pc_004707B0.cpp --va 0x004707B0 --bin pc --match sub_004707B0
// bin: pc
// va: 0x004707B0
// what: Returns the constant 0x20000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_004707B0()
{
    return 0x20000;
}
