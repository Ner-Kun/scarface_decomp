// verify: python portal/verify.py reports/to_submit/pc_0071DBB0.cpp --va 0x0071DBB0 --bin pc --match sub_0071DBB0
// bin: pc
// va: 0x0071DBB0
// what: Start-up code (a static initializer): calls 0x0070284D with fixed arguments and registers a clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

extern "C" char DAT_00816F48[];
extern "C" char sub_00494200[];
extern "C" char sub_00494240[];
extern "C" char sub_0072CC60[];
void __stdcall sub_0070284D(int, int, int, int, int);
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071DBB0(void)
{
    sub_0070284D((int)DAT_00816F48, 0x120, 0x20, (int)sub_00494200, (int)sub_00494240);
    sub_0070276E(sub_0072CC60);
}
