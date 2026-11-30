// verify: python portal/verify.py reports/to_submit/xb_002163B0.cpp --va 0x002163B0 --bin xb --match 'VehicleObject_SetFunctional'
// bin: xb
// va: 0x002163B0
// what: Script command VehicleObject_SetFunctional: hands argument 1 as true / false to 0x2172E0 of the part 0x217380 gives, when there is one.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_002172E0
{
public:
    void sub_002172E0(bool value);
};
class Class_00217380_002163B0
{
public:
    Class_002172E0* sub_00217380();
};

namespace Script {

void __cdecl VehicleObject_SetFunctional(Class_00217380_002163B0* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    Class_002172E0* part = object->sub_00217380();
    if (part) {
        part->sub_002172E0(value);
    }
}

}
