// verify: python portal/verify.py reports/to_submit/xb_002166F0.cpp --va 0x002166F0 --bin xb --match 'VehicleObject_IsPlayerControlled'
// bin: xb
// va: 0x002166F0
// what: Script command VehicleObject_IsPlayerControlled: returns what 0x217340 of the part 0x217380 gives answers; false when there is no part.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00217340
{
public:
    bool sub_00217340();
};
class Class_00217380_002166F0
{
public:
    Class_00217340* sub_00217380();
};

namespace Script {

bool __cdecl VehicleObject_IsPlayerControlled(Class_00217380_002166F0* object, int argc, const char** argv)
{
    if (object->sub_00217380()) {
        return object->sub_00217380()->sub_00217340();
    }
    return false;
}

}
