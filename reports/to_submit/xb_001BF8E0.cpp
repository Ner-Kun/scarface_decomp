// verify: python portal/verify.py reports/to_submit/xb_001BF8E0.cpp --va 0x001BF8E0 --bin xb --match 'TeleportHUD_SetBlendDestination'
// bin: xb
// va: 0x001BF8E0
// what: Script command TeleportHUD_SetBlendDestination: argument 1 as a vector (by value), 2 to 4 as floats, 5 as a flag go to 0x1AFA30 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_0009A6D0(Vector& out, const char* text);
class Class_001AFA30
{
public:
    void sub_001AFA30(Vector position, float a2, float a3, float a4, bool flag);
};

namespace Script {

void __cdecl TeleportHUD_SetBlendDestination(Class_001AFA30* object, int argc, const char** argv)
{
    Vector position;
    sub_0009A6D0(position, argv[2]);
    float a2 = (float)sub_00099E50(argv[3]);
    float a3 = (float)sub_00099E50(argv[4]);
    float a4 = (float)sub_00099E50(argv[5]);
    bool flag = false;
    if (argc >= 7) {
        flag = sub_00099BC0(argv[6]);
    }
    object->sub_001AFA30(position, a2, a3, a4, flag);
}

}
