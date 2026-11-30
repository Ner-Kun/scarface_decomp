// verify: python portal/verify.py reports/to_submit/xb_00098D60.cpp --va 0x00098D60 --bin xb --match 'VectorGetZ'
// bin: xb
// va: 0x00098D60
// what: Script command VectorGetZ: turns its text argument into a vector (0x9A6D0) and returns its third number.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Vector_00098D60
{
    float x;
    float y;
    float z;
};

extern "C" void __cdecl sub_0009A6D0(Vector_00098D60* out, const char* text);

namespace Script {

float __cdecl VectorGetZ(int a1, int argc, const char** argv)
{
    Vector_00098D60 v;
    sub_0009A6D0(&v, argv[1]);
    return v.z;
}

}
