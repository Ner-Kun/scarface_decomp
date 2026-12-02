// verify: python portal/verify.py reports/to_submit/pc_0071E090.cpp --va 0x0071E090 --bin pc --match sub_0071E090
// bin: pc
// va: 0x0071E090
// what: Start-up code (a static initializer): calls 0x0070284D with fixed arguments and registers a clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

extern "C" char DAT_0081CC98[];
extern "C" char sub_004A1570[];
extern "C" char sub_004A1B30[];
extern "C" char sub_0072CCE0[];
void __stdcall sub_0070284D(int, int, int, int, int);
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071E090(void)
{
    sub_0070284D((int)DAT_0081CC98, 0x4C, 2, (int)sub_004A1B30, (int)sub_004A1570);
    sub_0070276E(sub_0072CCE0);
}
