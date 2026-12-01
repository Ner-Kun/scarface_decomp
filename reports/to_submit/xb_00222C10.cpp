// verify: python portal/verify.py reports/to_submit/xb_00222C10.cpp --va 0x00222C10 --bin xb --match 'MGM_VisibilityAddSphere'
// bin: xb
// va: 0x00222C10
// what: Script command MGM_VisibilityAddSphere: returns 0x220060 of argument 1 as a number, 2 as a vector (by value) and 3, 4 as floats.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_0009A6D0(Vector& out, const char* text);
extern "C" bool __cdecl sub_00220060(int id, Vector centre, float a3, float a4);

namespace Script {

bool __cdecl MGM_VisibilityAddSphere(void* object, int argc, const char** argv)
{
    Vector centre;
    return sub_00220060(sub_002FC43E(argv[1]), sub_0009A6D0(centre, argv[2]), (float)sub_00099E50(argv[3]), (float)sub_00099E50(argv[4]));
}

}
