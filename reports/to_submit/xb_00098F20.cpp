// verify: python portal/verify.py reports/to_submit/xb_00098F20.cpp --va 0x00098F20 --bin xb --match 'VectorIsEqual'
// bin: xb
// va: 0x00098F20
// what: Script command VectorIsEqual: turns arguments 1 and 2 into vectors and returns whether they are equal within 0.00001 (0x2442A0).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    bool sub_002442A0(const Vector& other, float tolerance);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector

namespace Script {

bool __cdecl VectorIsEqual(void* object, int argc, const char** argv)
{
    Vector a = sub_0009A6D0(argv[1]);
    Vector b = sub_0009A6D0(argv[2]);
    return a.sub_002442A0(b, 0.00001f);
}

}
