// verify: python portal/verify.py reports/to_submit/pc_005D3800.cpp --va 0x005D3800 --bin pc --match 'SetMapBlendDestination'
// bin: pc
// va: 0x005D3800
// what: Script command SetMapBlendDestination: argument 1 as a vector with y from 2, 3 and 4 as floats, 5 as a flag go to 0x1A6E40 of 0x48C898.
// how: twin
// unit: byte twin of xb 0x001BF070 (xb_001BF070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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
class Class_005A9750
{
public:
    void sub_005A9750(Vector position, float a2, float a3, bool flag);
};
extern "C" Class_005A9750* DAT_00827514;

namespace Script {

void __cdecl SetMapBlendDestination(void* object, int argc, const char** argv)
{
    Class_005A9750* map = DAT_00827514;
    if (map) {
        Vector position;
        sub_004C11A0(position, argv[1]);
        position.y = (float)sub_004C0880(argv[2]);
        float a2 = (float)sub_004C0880(argv[3]);
        float a3 = (float)sub_004C0880(argv[4]);
        bool flag = sub_004C05C0(argv[5]);
        map->sub_005A9750(position, a2, a3, flag);
    }
}

}
