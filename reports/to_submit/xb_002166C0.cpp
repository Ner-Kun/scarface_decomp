// verify: python portal/verify.py reports/to_submit/xb_002166C0.cpp --va 0x002166C0 --bin xb --match 'VehicleObject_HasHealth'
// bin: xb
// va: 0x002166C0
// what: Script command VehicleObject_HasHealth: returns what 0x217C00 of the part 0x217380 gives answers; false when there is no part.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00217C00
{
public:
    bool sub_00217C00();
};
class Class_00217380_002166C0
{
public:
    Class_00217C00* sub_00217380();
};

namespace Script {

bool __cdecl VehicleObject_HasHealth(Class_00217380_002166C0* object, int argc, const char** argv)
{
    if (object->sub_00217380()) {
        return object->sub_00217380()->sub_00217C00();
    }
    return false;
}

}
