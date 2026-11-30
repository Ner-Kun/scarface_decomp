// verify: python portal/verify.py reports/to_submit/pc_004BF8A0.cpp --va 0x004BF8A0 --bin pc --match 'VectorDot'
// bin: pc
// va: 0x004BF8A0
// what: Returns the dot product of two three-number vectors passed by value.
// how: twin
// unit: same source as xb 0x00098E40 (xb_00098E40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Vector_004BF8A0
{
    float x;
    float y;
    float z;
};

float __cdecl VectorDot(Vector_004BF8A0 a, Vector_004BF8A0 b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
