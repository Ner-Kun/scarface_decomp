// verify: python portal/verify.py reports/to_submit/pc_00642350.cpp --va 0x00642350 --bin pc --match 'MGM_VisibilityAddSphere'
// bin: pc
// va: 0x00642350
// what: Script command MGM_VisibilityAddSphere: returns 0x220060 of argument 1 as a number, 2 as a vector (by value) and 3, 4 as floats.
// unit: same class as its Xbox twin xb 0x00222C10; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_004C11A0(Vector& out, const char* text);
extern "C" bool __cdecl sub_0063F810(int id, Vector centre, float a3, float a4);

namespace Script {

bool __cdecl MGM_VisibilityAddSphere(void* object, int argc, const char** argv)
{
    Vector centre;
    return sub_0063F810(atoi(argv[1]), sub_004C11A0(centre, argv[2]), (float)sub_004C0880(argv[3]), (float)sub_004C0880(argv[4]));
}

}
