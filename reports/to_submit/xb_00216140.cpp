// verify: python portal/verify.py reports/to_submit/xb_00216140.cpp --va 0x00216140 --bin xb --match 'VehicleObject_OnZeroHealthScript'
// bin: xb
// va: 0x00216140
// what: Script command VehicleObject_OnZeroHealthScript: gets the vehicle part from the object (0x217380) and, if there is one, runs 0x219EC0 on it.
// unit: twin of 0x0015D7C0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00219EC0
{
public:
    void sub_00219EC0();
};

class Class_00217380
{
public:
    Class_00219EC0* sub_00217380();
};

namespace Script {

void __cdecl VehicleObject_OnZeroHealthScript(Class_00217380* object)
{
    Class_00219EC0* part = object->sub_00217380();
    if (part) {
        part->sub_00219EC0();
    }
}

}
