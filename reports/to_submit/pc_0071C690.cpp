// verify: python portal/verify.py reports/to_submit/pc_0071C690.cpp --va 0x0071C690 --bin pc --match sub_0071C690
// bin: pc
// va: 0x0071C690
// what: Sets the global at 0x0080FC68 to 0x44800000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

extern int DAT_0080FC68;

void __cdecl sub_0071C690()
{
    DAT_0080FC68 = 0x44800000;
}
