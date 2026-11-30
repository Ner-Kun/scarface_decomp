// verify: python portal/verify.py reports/to_submit/xb_00098C40.cpp --va 0x00098C40 --bin xb --match 'VectorMultiply'
// bin: xb
// va: 0x00098C40
// what: Script command VectorMultiply: multiplies argument 1 as a vector by argument 2 as a float and returns it as text.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
extern "C" const char* __cdecl sub_0009A780(const Vector& value);   // vector to text
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number

namespace Script {

const char* __cdecl VectorMultiply(void* object, int argc, const char** argv)
{
    Vector value = sub_0009A6D0(argv[1]);
    float scale = (float)sub_00099E50(argv[2]);
    value.x *= scale;
    value.y *= scale;
    value.z *= scale;
    return sub_0009A780(value);
}

}
