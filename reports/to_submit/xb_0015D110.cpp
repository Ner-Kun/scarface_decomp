// verify: python portal/verify.py reports/to_submit/xb_0015D110.cpp --va 0x0015D110 --bin xb --match 'NISCamera_SetTargetPosition'
// bin: xb
// va: 0x0015D110
// what: Script command NISCamera_SetTargetPosition: turns argument 1 into a vector and hands it to 0x15A780 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
class Class_0015A780
{
public:
    void sub_0015A780(const Vector& value);
};

namespace Script {

void __cdecl NISCamera_SetTargetPosition(Class_0015A780* object, int argc, const char** argv)
{
    Vector position = sub_0009A6D0(argv[2]);
    object->sub_0015A780(position);
}

}
