// verify: python portal/verify.py reports/to_submit/xb_001BEF40.cpp --va 0x001BEF40 --bin xb --match 'MapHUD2_SetConstraintVecs'
// bin: xb
// va: 0x001BEF40
// what: Script command MapHUD2_SetConstraintVecs: hands arguments 1 to 3 as vectors (by value) and 4 to 6 as floats to 0x1A6760 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
// Three floats, no constructors.
struct Vector
{
    float x, y, z;
};

// Reads "x y z" into the vector it is given and hands the same vector back.
extern "C" Vector& __cdecl sub_0009A6D0(Vector& out, const char* text);
class Class_001A6760
{
public:
    void sub_001A6760(Vector a, Vector b, Vector c, float a4, float a5, float a6);
};

namespace Script {

void __cdecl MapHUD2_SetConstraintVecs(Class_001A6760* object, int argc, const char** argv)
{
    Vector a, b, c;
    object->sub_001A6760(sub_0009A6D0(a, argv[2]), sub_0009A6D0(b, argv[3]), sub_0009A6D0(c, argv[4]), (float)sub_00099E50(argv[5]), (float)sub_00099E50(argv[6]), (float)sub_00099E50(argv[7]));
}

}
