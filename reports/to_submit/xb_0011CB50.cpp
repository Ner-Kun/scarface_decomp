// verify: python portal/verify.py reports/to_submit/xb_0011CB50.cpp --va 0x0011CB50 --bin xb --match 'CoverObject_GetCharacterTargetPosition'
// bin: xb
// va: 0x0011CB50
// what: Script command CoverObject_GetCharacterTargetPosition: returns the vector 0x113160 of the object gives, as text.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" const char* __cdecl sub_0009A780(const Vector& value);   // vector to text
class Class_00113160
{
public:
    Vector sub_00113160();
};

namespace Script {

const char* __cdecl CoverObject_GetCharacterTargetPosition(Class_00113160* object, int argc, const char** argv)
{
    return sub_0009A780(object->sub_00113160());
}

}
