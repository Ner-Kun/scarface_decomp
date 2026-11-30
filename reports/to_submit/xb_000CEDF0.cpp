// verify: python portal/verify.py reports/to_submit/xb_000CEDF0.cpp --va 0x000CEDF0 --bin xb --match 'SetNISEffectOverride'
// bin: xb
// va: 0x000CEDF0
// what: Script command SetNISEffectOverride: turns argument 1 into true / false and hands it to 0x253130 of the object 0x253080 gives.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_00253130
{
public:
    void sub_00253130(bool value);
};
extern "C" Class_00253130* __cdecl sub_00253080();

namespace Script {

void __cdecl SetNISEffectOverride(void* object, int argc, const char** argv)
{
    sub_00253080()->sub_00253130(sub_00099BC0(argv[1]));
}

}
