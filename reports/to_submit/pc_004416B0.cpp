// verify: python portal/verify.py reports/to_submit/pc_004416B0.cpp --va 0x004416B0 --bin pc --match 'SetNISEffectOverride'
// bin: pc
// va: 0x004416B0
// what: Script command SetNISEffectOverride: turns argument 1 into true / false and hands it to 0x253130 of the object 0x253080 gives.
// how: twin
// unit: same source as xb 0x000CEDF0 (xb_000CEDF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_0067BAE0
{
public:
    void sub_0067BAE0(bool value);
};
extern "C" Class_0067BAE0* __cdecl sub_0067BA30();

namespace Script {

void __cdecl SetNISEffectOverride(void* object, int argc, const char** argv)
{
    sub_0067BA30()->sub_0067BAE0(sub_004C05C0(argv[1]));
}

}
