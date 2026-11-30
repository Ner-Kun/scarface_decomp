// verify: python portal/verify.py reports/to_submit/xb_00230730.cpp --va 0x00230730 --bin xb --match 'CVM_KillAllGangMembersInRange'
// bin: xb
// va: 0x00230730
// what: Script command CVM_KillAllGangMembersInRange: hands 0x10, argument 1 as a vector and argument 2 as a float to 0x226430 of the object in 0x491EF8.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_00226430
{
public:
    void sub_00226430(int a1, const Vector& position, float range);
};
extern "C" Class_00226430* DAT_00491EF8;

namespace Script {

void __cdecl CVM_KillAllGangMembersInRange(void* object, int argc, const char** argv)
{
    Vector position = sub_0009A6D0(argv[1]);
    float range = (float)sub_00099E50(argv[2]);
    DAT_00491EF8->sub_00226430(0x10, position, range);
}

}
