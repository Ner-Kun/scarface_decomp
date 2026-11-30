// verify: python portal/verify.py reports/to_submit/xb_001EE2E0.cpp --va 0x001EE2E0 --bin xb --match 'StatePropObject_CarriedObjectSetOffset'
// bin: xb
// va: 0x001EE2E0
// what: Script command StatePropObject_CarriedObjectSetOffset: turns argument 1 into a vector and hands it to 0x1F0540.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
extern "C" void __cdecl sub_001F0540(const Vector& offset);

namespace Script {

void __cdecl StatePropObject_CarriedObjectSetOffset(void* object, int argc, const char** argv)
{
    Vector offset = sub_0009A6D0(argv[2]);
    sub_001F0540(offset);
}

}
