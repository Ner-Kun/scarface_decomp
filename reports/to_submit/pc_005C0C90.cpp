// verify: python portal/verify.py reports/to_submit/pc_005C0C90.cpp --va 0x005C0C90 --bin pc --match 'TeleportHUD_SetBlendDestination' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C0C90
// what: Script command TeleportHUD_SetBlendDestination: argument 1 as a vector (by value), 2 to 4 as floats, 5 as a flag go to 0x1AFA30 of the object.
// how: twin
// unit: same source as xb 0x001BF8E0 (xb_001BF8E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_004C11A0(Vector& out, const char* text);
class Class_005B0860
{
public:
    void sub_005B0860(Vector position, float a2, float a3, float a4, bool flag);
};

namespace Script {

void __cdecl TeleportHUD_SetBlendDestination(Class_005B0860* object, int argc, const char** argv)
{
    Vector position;
    sub_004C11A0(position, argv[2]);
    float a2 = (float)sub_004C0880(argv[3]);
    float a3 = (float)sub_004C0880(argv[4]);
    float a4 = (float)sub_004C0880(argv[5]);
    bool flag = false;
    if (argc >= 7) {
        flag = sub_004C05C0(argv[6]);
    }
    object->sub_005B0860(position, a2, a3, a4, flag);
}

}
