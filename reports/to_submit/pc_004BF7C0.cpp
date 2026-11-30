// verify: python portal/verify.py reports/to_submit/pc_004BF7C0.cpp --va 0x004BF7C0 --bin pc --match 'VectorGetZ'
// bin: pc
// va: 0x004BF7C0
// what: Script command VectorGetZ: turns its text argument into a vector (0x9A6D0) and returns its third number.
// how: twin
// unit: same source as xb 0x00098D60 (xb_00098D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Vector_004BF7C0
{
    float x;
    float y;
    float z;
};

extern "C" void __cdecl sub_004C11A0(Vector_004BF7C0* out, const char* text);

namespace Script {

float __cdecl VectorGetZ(int a1, int argc, const char** argv)
{
    Vector_004BF7C0 v;
    sub_004C11A0(&v, argv[1]);
    return v.z;
}

}
