// verify: python portal/verify.py reports/to_submit/pc_00609510.cpp --va 0x00609510 --bin pc --match 'SetProjectileDamageEnabled'
// bin: pc
// va: 0x00609510
// what: Script command SetProjectileDamageEnabled: turns argument 1 into true / false and hands it to 0x1D3CE0, 0x20B80 and 0x164CB0.
// how: twin
// unit: same source as xb 0x001EEAC0 (xb_001EEAC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" void __cdecl sub_005ED1C0(bool value);
extern "C" void __cdecl sub_00433DB0(bool value);
extern "C" void __cdecl sub_00573250(bool value);

namespace Script {

void __cdecl SetProjectileDamageEnabled(void* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[1]);
    sub_005ED1C0(value);
    sub_00433DB0(value);
    sub_00573250(value);
}

}
