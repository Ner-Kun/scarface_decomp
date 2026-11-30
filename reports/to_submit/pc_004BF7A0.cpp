// verify: python portal/verify.py reports/to_submit/pc_004BF7A0.cpp --va 0x004BF7A0 --bin pc --match 'VectorGetX'
// bin: pc
// va: 0x004BF7A0
// what: Script command VectorGetX: turns its text argument into a vector (0x9A6D0) and returns its first number.
// how: twin
// unit: same source as xb 0x00098D40 (xb_00098D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Vector_004BF7A0
{
    float x;
    float y;
    float z;
};

extern "C" void __cdecl sub_004C11A0(Vector_004BF7A0* out, const char* text);

namespace Script {

float __cdecl VectorGetX(int a1, int argc, const char** argv)
{
    Vector_004BF7A0 v;
    sub_004C11A0(&v, argv[1]);
    return v.x;
}

}
