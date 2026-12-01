// verify: python portal/verify.py reports/to_submit/pc_004568B0.cpp --va 0x004568B0 --bin pc --match sub_004568B0
// bin: pc
// va: 0x004568B0
// what: Script command RoadGraph ShowHintsToDestination: argument 1 as a vector, 2 as a float, 3 as a flag go to 0x453F50 of what 0x454250 gives.
// unit: PC build of xb 0x0003D6C0 (Script::RoadGraph_ShowHintsToDestination): same statements
// tool: claude-fable-5-2

// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
Vector& __cdecl sub_004C11A0(Vector& out, const char* text);
bool __cdecl sub_004C05C0(const char* text);     // text to true / false
double __cdecl sub_004C0880(const char* text);   // text to float

class Class_00453F50
{
public:
    void sub_00453F50(Vector destination, float a2, bool flag);
};

Class_00453F50* __cdecl sub_00454250();

void __cdecl sub_004568B0(void* object, int argc, const char** argv)
{
    Vector destination;
    if (argc > 3) {
        sub_00454250()->sub_00453F50(sub_004C11A0(destination, argv[1]), (float)sub_004C0880(argv[2]), sub_004C05C0(argv[3]));
    } else {
        sub_00454250()->sub_00453F50(sub_004C11A0(destination, argv[1]), (float)sub_004C0880(argv[2]), false);
    }
}
