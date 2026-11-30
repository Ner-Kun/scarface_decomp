// verify: python portal/verify.py reports/to_submit/pc_004BF960.cpp --va 0x004BF960 --bin pc --match 'VectorIsEqual'
// bin: pc
// va: 0x004BF960
// what: Script command VectorIsEqual: turns arguments 1 and 2 into vectors and returns whether they are equal within 0.00001 (0x2442A0).
// how: twin
// unit: same source as xb 0x00098F20 (xb_00098F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    bool sub_00660770(const Vector& other, float tolerance);
    float x, y, z;
};
extern "C" Vector __cdecl sub_004C11A0(const char* text);   // text to vector

namespace Script {

bool __cdecl VectorIsEqual(void* object, int argc, const char** argv)
{
    Vector a = sub_004C11A0(argv[1]);
    Vector b = sub_004C11A0(argv[2]);
    return a.sub_00660770(b, 0.00001f);
}

}
