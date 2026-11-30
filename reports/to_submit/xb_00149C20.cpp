// verify: python portal/verify.py reports/to_submit/xb_00149C20.cpp --va 0x00149C20 --bin xb --match 'CanCallForBoat'
// bin: xb
// va: 0x00149C20
// what: Script command CanCallForBoat: turns arguments 1 and 2 into vectors and returns what 0x13C320 answers for them and 1.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
extern "C" bool __cdecl sub_0013C320(const Vector& a, const Vector& b, int a3);

namespace Script {

bool __cdecl CanCallForBoat(void* object, int argc, const char** argv)
{
    return sub_0013C320(sub_0009A6D0(argv[1]), sub_0009A6D0(argv[2]), 1);
}

}
