// verify: python portal/verify.py reports/to_submit/xb_001EEAC0.cpp --va 0x001EEAC0 --bin xb --match 'SetProjectileDamageEnabled'
// bin: xb
// va: 0x001EEAC0
// what: Script command SetProjectileDamageEnabled: turns argument 1 into true / false and hands it to 0x1D3CE0, 0x20B80 and 0x164CB0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void __cdecl sub_001D3CE0(bool value);
extern "C" void __cdecl sub_00020B80(bool value);
extern "C" void __cdecl sub_00164CB0(bool value);

namespace Script {

void __cdecl SetProjectileDamageEnabled(void* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[1]);
    sub_001D3CE0(value);
    sub_00020B80(value);
    sub_00164CB0(value);
}

}
