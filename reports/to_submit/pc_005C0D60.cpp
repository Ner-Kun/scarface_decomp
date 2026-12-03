// verify: python portal/verify.py reports/to_submit/pc_005C0D60.cpp --va 0x005C0D60 --bin pc --match 'TeleportHUD_PushSelection'
// bin: pc
// va: 0x005C0D60
// what: Script command TeleportHUD_PushSelection: hands argument 1 as a number, 2, 3 as text and 4 to 7 as vectors (by value) to 0x1B2510 of the object.
// unit: same class as its Xbox twin xb 0x001BF9B0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_004C11A0(Vector& out, const char* text);
class Class_005B50D0
{
public:
    void sub_005B50D0(int id, const char* a2, const char* a3, Vector a, Vector b, Vector c, Vector d);
};

namespace Script {

void __cdecl TeleportHUD_PushSelection(Class_005B50D0* object, int argc, const char** argv)
{
    Vector a, b, c, d;
    object->sub_005B50D0(atoi(argv[2]), argv[3], argv[4], sub_004C11A0(a, argv[5]), sub_004C11A0(b, argv[6]), sub_004C11A0(c, argv[7]), sub_004C11A0(d, argv[8]));
}

}
