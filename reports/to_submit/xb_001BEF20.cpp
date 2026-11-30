// verify: python portal/verify.py reports/to_submit/xb_001BEF20.cpp --va 0x001BEF20 --bin xb --match 'MapHUD2_GetCameraFocalPoint'
// bin: xb
// va: 0x001BEF20
// what: Script command MapHUD2_GetCameraFocalPoint: returns the vector 0x1A6DA0 of the object gives, as text.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" const char* __cdecl sub_0009A780(const Vector& value);   // vector to text
class Class_001A6DA0
{
public:
    Vector sub_001A6DA0();
};

namespace Script {

const char* __cdecl MapHUD2_GetCameraFocalPoint(Class_001A6DA0* object, int argc, const char** argv)
{
    return sub_0009A780(object->sub_001A6DA0());
}

}
