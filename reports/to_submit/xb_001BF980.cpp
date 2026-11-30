// verify: python portal/verify.py reports/to_submit/xb_001BF980.cpp --va 0x001BF980 --bin xb --match 'TeleportHUD_SetNextSelection'
// bin: xb
// va: 0x001BF980
// what: Script command TeleportHUD_SetNextSelection: returns, as text, the vector 0x1AFAD0 of the object gives for argument 1 as true / false.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" const char* __cdecl sub_0009A780(const Vector& value);   // vector to text
class Class_001AFAD0
{
public:
    Vector sub_001AFAD0(bool next);
};

namespace Script {

const char* __cdecl TeleportHUD_SetNextSelection(Class_001AFAD0* object, int argc, const char** argv)
{
    return sub_0009A780(object->sub_001AFAD0(sub_00099BC0(argv[2])));
}

}
