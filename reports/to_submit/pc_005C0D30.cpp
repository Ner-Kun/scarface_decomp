// verify: python portal/verify.py reports/to_submit/pc_005C0D30.cpp --va 0x005C0D30 --bin pc --match 'TeleportHUD_SetNextSelection'
// bin: pc
// va: 0x005C0D30
// what: Script command TeleportHUD_SetNextSelection: returns, as text, the vector 0x1AFAD0 of the object gives for argument 1 as true / false.
// how: twin
// unit: same source as xb 0x001BF980 (xb_001BF980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" const char* __cdecl sub_004C1250(const Vector& value);   // vector to text
class Class_005B28D0
{
public:
    Vector sub_005B28D0(bool next);
};

namespace Script {

const char* __cdecl TeleportHUD_SetNextSelection(Class_005B28D0* object, int argc, const char** argv)
{
    return sub_004C1250(object->sub_005B28D0(sub_004C05C0(argv[2])));
}

}
