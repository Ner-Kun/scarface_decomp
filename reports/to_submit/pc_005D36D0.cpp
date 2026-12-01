// verify: python portal/verify.py reports/to_submit/pc_005D36D0.cpp --va 0x005D36D0 --bin pc --match 'MapHUD2_SetConstraintVecs'
// bin: pc
// va: 0x005D36D0
// what: Script command MapHUD2_SetConstraintVecs: hands arguments 1 to 3 as vectors (by value) and 4 to 6 as floats to 0x1A6760 of the object.
// how: twin
// unit: byte twin of xb 0x001BEF40 (xb_001BEF40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_004C11A0(Vector& out, const char* text);
class Class_005A9000
{
public:
    void sub_005A9000(Vector a, Vector b, Vector c, float a4, float a5, float a6);
};

namespace Script {

void __cdecl MapHUD2_SetConstraintVecs(Class_005A9000* object, int argc, const char** argv)
{
    Vector a, b, c;
    object->sub_005A9000(sub_004C11A0(a, argv[2]), sub_004C11A0(b, argv[3]), sub_004C11A0(c, argv[4]), (float)sub_004C0880(argv[5]), (float)sub_004C0880(argv[6]), (float)sub_004C0880(argv[7]));
}

}
