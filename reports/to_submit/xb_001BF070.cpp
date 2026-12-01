// verify: python portal/verify.py reports/to_submit/xb_001BF070.cpp --va 0x001BF070 --bin xb --match 'SetMapBlendDestination'
// bin: xb
// va: 0x001BF070
// what: Script command SetMapBlendDestination: argument 1 as a vector with y from 2, 3 and 4 as floats, 5 as a flag go to 0x1A6E40 of 0x48C898.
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
class Class_001A6E40
{
public:
    void sub_001A6E40(Vector position, float a2, float a3, bool flag);
};
extern "C" Class_001A6E40* DAT_0048C898;

namespace Script {

void __cdecl SetMapBlendDestination(void* object, int argc, const char** argv)
{
    Class_001A6E40* map = DAT_0048C898;
    if (map) {
        Vector position;
        sub_0009A6D0(position, argv[1]);
        position.y = (float)sub_00099E50(argv[2]);
        float a2 = (float)sub_00099E50(argv[3]);
        float a3 = (float)sub_00099E50(argv[4]);
        bool flag = sub_00099BC0(argv[5]);
        map->sub_001A6E40(position, a2, a3, flag);
    }
}

}
