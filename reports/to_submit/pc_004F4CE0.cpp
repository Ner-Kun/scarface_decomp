// verify: python portal/verify.py reports/to_submit/pc_004F4CE0.cpp --va 0x004F4CE0 --bin pc --match 'CVM_KillAllGangMembersInRange'
// bin: pc
// va: 0x004F4CE0
// what: Script command CVM_KillAllGangMembersInRange: hands 0x10, argument 1 as a vector and argument 2 as a float to 0x226430 of the object in 0x491EF8.
// how: twin
// unit: same source as xb 0x00230730 (xb_00230730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_004C11A0(const char* text);   // text to vector
extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class Class_004EABE0
{
public:
    void sub_004EABE0(int a1, const Vector& position, float range);
};
extern "C" Class_004EABE0* DAT_00822AF8;

namespace Script {

void __cdecl CVM_KillAllGangMembersInRange(void* object, int argc, const char** argv)
{
    Vector position = sub_004C11A0(argv[1]);
    float range = (float)sub_004C0880(argv[2]);
    DAT_00822AF8->sub_004EABE0(0x10, position, range);
}

}
