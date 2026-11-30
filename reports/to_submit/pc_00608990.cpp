// verify: python portal/verify.py reports/to_submit/pc_00608990.cpp --va 0x00608990 --bin pc --match 'StatePropObject_CarriedObjectSetOffset'
// bin: pc
// va: 0x00608990
// what: Script command StatePropObject_CarriedObjectSetOffset: turns argument 1 into a vector and hands it to 0x1F0540.
// how: twin
// unit: same source as xb 0x001EE2E0 (xb_001EE2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_004C11A0(const char* text);   // text to vector
extern "C" void __cdecl sub_00609D30(const Vector& offset);

namespace Script {

void __cdecl StatePropObject_CarriedObjectSetOffset(void* object, int argc, const char** argv)
{
    Vector offset = sub_004C11A0(argv[2]);
    sub_00609D30(offset);
}

}
