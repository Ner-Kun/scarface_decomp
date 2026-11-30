// verify: python portal/verify.py reports/to_submit/xb_00098E00.cpp --va 0x00098E00 --bin xb --match 'VectorSetZ'
// bin: xb
// va: 0x00098E00
// what: Script command VectorSetZ: turns argument 1 into a vector, replaces its z with argument 2 as a float and returns it as text.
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

const char* __cdecl VectorSetZ(void* object, int argc, const char** argv)
{
    Vector value = sub_0009A6D0(argv[1]);
    value.z = (float)sub_00099E50(argv[2]);
    return sub_0009A780(value);
}

}
