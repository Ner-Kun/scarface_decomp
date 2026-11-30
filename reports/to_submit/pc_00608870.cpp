// verify: python portal/verify.py reports/to_submit/pc_00608870.cpp --va 0x00608870 --bin pc --match 'StatePropObject_ApplyDamage'
// bin: pc
// va: 0x00608870
// what: Script command StatePropObject_ApplyDamage: hands argument 1 as a float, and 0, to 0x1EFD80 of the object.
// how: twin
// unit: same source as xb 0x001EE1C0 (xb_001EE1C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class Class_0060A880
{
public:
    void sub_0060A880(float damage, int a2);
};

namespace Script {

void __cdecl StatePropObject_ApplyDamage(Class_0060A880* object, int argc, const char** argv)
{
    float damage = (float)sub_004C0880(argv[2]);
    object->sub_0060A880(damage, 0);
}

}
