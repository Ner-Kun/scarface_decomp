// verify: python portal/verify.py reports/to_submit/xb_001BF9B0.cpp --va 0x001BF9B0 --bin xb --match 'TeleportHUD_PushSelection'
// bin: xb
// va: 0x001BF9B0
// what: Script command TeleportHUD_PushSelection: hands argument 1 as a number, 2, 3 as text and 4 to 7 as vectors (by value) to 0x1B2510 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_0009A6D0(Vector& out, const char* text);
class Class_001B2510
{
public:
    void sub_001B2510(int id, const char* a2, const char* a3, Vector a, Vector b, Vector c, Vector d);
};

namespace Script {

void __cdecl TeleportHUD_PushSelection(Class_001B2510* object, int argc, const char** argv)
{
    Vector a, b, c, d;
    object->sub_001B2510(sub_002FC43E(argv[2]), argv[3], argv[4], sub_0009A6D0(a, argv[5]), sub_0009A6D0(b, argv[6]), sub_0009A6D0(c, argv[7]), sub_0009A6D0(d, argv[8]));
}

}
