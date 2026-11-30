// verify: python portal/verify.py reports/to_submit/pc_00608960.cpp --va 0x00608960 --bin pc --match 'StatePropObject_CarriedObjectSetRotationSpeed'
// bin: pc
// va: 0x00608960
// what: Script command StatePropObject_CarriedObjectSetRotationSpeed: turns its third text argument into a number, divides by 360 and hands it to 0x1EF230.
// how: twin
// unit: same source as xb 0x001EE2B0 (xb_001EE2B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" float __cdecl sub_004C0880(const char* text);   // text to number
extern "C" void __cdecl sub_00609D20(float value);

namespace Script {

void __cdecl StatePropObject_CarriedObjectSetRotationSpeed(int a1, int argc, const char** argv)
{
    float value = sub_004C0880(argv[2]) * 0.0027777778f;
    sub_00609D20(value);
}

}
