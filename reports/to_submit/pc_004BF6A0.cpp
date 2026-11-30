// verify: python portal/verify.py reports/to_submit/pc_004BF6A0.cpp --va 0x004BF6A0 --bin pc --match 'VectorMultiply'
// bin: pc
// va: 0x004BF6A0
// what: Script command VectorMultiply: multiplies argument 1 as a vector by argument 2 as a float and returns it as text.
// how: twin
// unit: same source as xb 0x00098C40 (xb_00098C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_004C11A0(const char* text);   // text to vector
extern "C" const char* __cdecl sub_004C1250(const Vector& value);   // vector to text
extern "C" double __cdecl sub_004C0880(const char* text);   // text to number

namespace Script {

const char* __cdecl VectorMultiply(void* object, int argc, const char** argv)
{
    Vector value = sub_004C11A0(argv[1]);
    float scale = (float)sub_004C0880(argv[2]);
    value.x *= scale;
    value.y *= scale;
    value.z *= scale;
    return sub_004C1250(value);
}

}
