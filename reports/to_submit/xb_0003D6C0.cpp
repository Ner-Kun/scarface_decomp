// verify: python portal/verify.py reports/to_submit/xb_0003D6C0.cpp --va 0x0003D6C0 --bin xb --match 'RoadGraph_ShowHintsToDestination'
// bin: xb
// va: 0x0003D6C0
// what: Script command RoadGraph_ShowHintsToDestination: argument 1 as a vector (by value), 2 as a float, 3 as a flag go to 0x3AF10 of what 0x3AEE0 gives.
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
class Class_0003AF10
{
public:
    void sub_0003AF10(Vector destination, float a2, bool flag);
};
extern "C" Class_0003AF10* __cdecl sub_0003AEE0();

namespace Script {

void __cdecl RoadGraph_ShowHintsToDestination(void* object, int argc, const char** argv)
{
    Vector destination;
    if (argc > 3) {
        sub_0003AEE0()->sub_0003AF10(sub_0009A6D0(destination, argv[1]), (float)sub_00099E50(argv[2]), sub_00099BC0(argv[3]));
    } else {
        sub_0003AEE0()->sub_0003AF10(sub_0009A6D0(destination, argv[1]), (float)sub_00099E50(argv[2]), false);
    }
}

}
