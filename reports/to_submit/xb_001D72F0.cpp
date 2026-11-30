// verify: python portal/verify.py reports/to_submit/xb_001D72F0.cpp --va 0x001D72F0 --bin xb --match 'sub_001D72F0'
// bin: xb
// va: 0x001D72F0
// what: Registers 5 script fields (0x73780): WasPlayed, IsUnlocked, UnlockList, Title, LayerName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043BA2C[];
extern "C" char DAT_0043BA38[];
extern "C" char DAT_0043BA40[];
extern "C" char DAT_0043BA4C[];
extern "C" char DAT_0043BA58[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001D72F0()
{
    sub_00073780((int)DAT_0043BA58, 4, 0, 0, 0x20, 0, 0, 0, 0);   // "WasPlayed"
    sub_00073780((int)DAT_0043BA4C, 4, 0, 0, 0x21, 0, 0, 0, 0);   // "IsUnlocked"
    sub_00073780((int)DAT_0043BA40, 1, 0, 0, 0x22, 0, 0, 0, 0);   // "UnlockList"
    sub_00073780((int)DAT_0043BA38, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "Title"
    sub_00073780((int)DAT_0043BA2C, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "LayerName"
}
