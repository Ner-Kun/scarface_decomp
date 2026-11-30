// verify: python portal/verify.py reports/to_submit/xb_0015D0E0.cpp --va 0x0015D0E0 --bin xb --match 'NISCamera_SetCameraPosition'
// bin: xb
// va: 0x0015D0E0
// what: Script command NISCamera_SetCameraPosition: turns argument 1 into a vector and hands it to 0x15A720 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
class Class_0015A720
{
public:
    void sub_0015A720(const Vector& value);
};

namespace Script {

void __cdecl NISCamera_SetCameraPosition(Class_0015A720* object, int argc, const char** argv)
{
    Vector position = sub_0009A6D0(argv[2]);
    object->sub_0015A720(position);
}

}
