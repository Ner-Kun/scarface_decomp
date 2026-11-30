// verify: python portal/verify.py reports/to_submit/xb_002166A0.cpp --va 0x002166A0 --bin xb --match 'VehicleObject_ResetHealth'
// bin: xb
// va: 0x002166A0
// what: Script command VehicleObject_ResetHealth: gets the vehicle part from the object (0x217380) and, if there is one, runs 0x219DD0 on it.
// unit: twin of 0x0015D7C0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00219DD0
{
public:
    void sub_00219DD0();
};

class Class_00217380
{
public:
    Class_00219DD0* sub_00217380();
};

namespace Script {

void __cdecl VehicleObject_ResetHealth(Class_00217380* object)
{
    Class_00219DD0* part = object->sub_00217380();
    if (part) {
        part->sub_00219DD0();
    }
}

}
