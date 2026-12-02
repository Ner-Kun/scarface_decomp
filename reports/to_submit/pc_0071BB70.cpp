// verify: python portal/verify.py reports/to_submit/pc_0071BB70.cpp --va 0x0071BB70 --bin pc --match sub_0071BB70
// bin: pc
// va: 0x0071BB70
// what: Start-up code (a static initializer): calls 0x0070284D with fixed arguments and registers a clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

extern "C" char DAT_0080C8D0[];
extern "C" char sub_0043CED0[];
extern "C" char sub_0043D6E0[];
extern "C" char sub_0072CA90[];
void __stdcall sub_0070284D(int, int, int, int, int);
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071BB70(void)
{
    sub_0070284D((int)DAT_0080C8D0, 0x48, 0x19, (int)sub_0043CED0, (int)sub_0043D6E0);
    sub_0070276E(sub_0072CA90);
}
