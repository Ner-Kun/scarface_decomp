// verify: python portal/verify.py reports/to_submit/xb_00098E40.cpp --va 0x00098E40 --bin xb --match 'VectorDot'
// bin: xb
// va: 0x00098E40
// what: Returns the dot product of two three-number vectors passed by value.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Vector_00098E40
{
    float x;
    float y;
    float z;
};

float __cdecl VectorDot(Vector_00098E40 a, Vector_00098E40 b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
