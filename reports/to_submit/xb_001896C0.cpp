// verify: python portal/verify.py reports/to_submit/xb_001896C0.cpp --va 0x001896C0 --bin xb --match 'SetGroundCollisionWireframeVisible'
// bin: xb
// va: 0x001896C0
// what: Script command SetGroundCollisionWireframeVisible: calls 0x2A9290 with 4 and argument 1 as true / false (true when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void __cdecl sub_002A9290(int a1, bool value);

namespace Script {

void __cdecl SetGroundCollisionWireframeVisible(void* object, int argc, const char** argv)
{
    bool value = true;
    if (argc > 1) {
        value = sub_00099BC0(argv[1]);
    }
    sub_002A9290(4, value);
}

}
