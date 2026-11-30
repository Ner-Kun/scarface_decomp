// verify: python portal/verify.py reports/to_submit/xb_00098FA0.cpp --va 0x00098FA0 --bin xb --match 'VectorMagnitude'
// bin: xb
// va: 0x00098FA0
// what: Returns the length of a three-number vector passed by value.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sqrt(double value);
#pragma intrinsic(sqrt)

struct Vector_00098FA0
{
    float x;
    float y;
    float z;
};

float __cdecl VectorMagnitude(Vector_00098FA0 a)
{
    return (float)sqrt(a.y * a.y + a.x * a.x + a.z * a.z);
}
