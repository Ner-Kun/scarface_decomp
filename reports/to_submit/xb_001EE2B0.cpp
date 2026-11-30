// verify: python portal/verify.py reports/to_submit/xb_001EE2B0.cpp --va 0x001EE2B0 --bin xb --match 'StatePropObject_CarriedObjectSetRotationSpeed'
// bin: xb
// va: 0x001EE2B0
// what: Script command StatePropObject_CarriedObjectSetRotationSpeed: turns its third text argument into a number, divides by 360 and hands it to 0x1EF230.
// unit: twin of 0x000607E0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" float __cdecl sub_00099E50(const char* text);   // text to number
extern "C" void __cdecl sub_001EF230(float value);

namespace Script {

void __cdecl StatePropObject_CarriedObjectSetRotationSpeed(int a1, int argc, const char** argv)
{
    float value = sub_00099E50(argv[2]) * 0.0027777778f;
    sub_001EF230(value);
}

}
