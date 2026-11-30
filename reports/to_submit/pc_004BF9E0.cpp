// verify: python portal/verify.py reports/to_submit/pc_004BF9E0.cpp --va 0x004BF9E0 --bin pc --match 'VectorMagnitude'
// bin: pc
// va: 0x004BF9E0
// what: Returns the length of a three-number vector passed by value.
// how: twin
// unit: same source as xb 0x00098FA0 (xb_00098FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sqrt(double value);
#pragma intrinsic(sqrt)

struct Vector_004BF9E0
{
    float x;
    float y;
    float z;
};

float __cdecl VectorMagnitude(Vector_004BF9E0 a)
{
    return (float)sqrt(a.y * a.y + a.x * a.x + a.z * a.z);
}
