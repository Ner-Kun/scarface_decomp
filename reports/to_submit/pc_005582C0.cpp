// verify: python portal/verify.py reports/to_submit/pc_005582C0.cpp --va 0x005582C0 --bin pc --match 'CanCallForBoat'
// bin: pc
// va: 0x005582C0
// what: Script command CanCallForBoat: turns arguments 1 and 2 into vectors and returns what 0x13C320 answers for them and 1.
// how: twin
// unit: same source as xb 0x00149C20 (xb_00149C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_004C11A0(const char* text);   // text to vector
extern "C" bool __cdecl sub_0054B450(const Vector& a, const Vector& b, int a3);

namespace Script {

bool __cdecl CanCallForBoat(void* object, int argc, const char** argv)
{
    return sub_0054B450(sub_004C11A0(argv[1]), sub_004C11A0(argv[2]), 1);
}

}
