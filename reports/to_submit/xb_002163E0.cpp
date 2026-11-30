// verify: python portal/verify.py reports/to_submit/xb_002163E0.cpp --va 0x002163E0 --bin xb --match 'VehicleObject_Reset'
// bin: xb
// va: 0x002163E0
// what: Script command VehicleObject_Reset: gets the vehicle part from the object (0x217380) and, if there is one, calls its slot 3.
// unit: twin of 0x0004D5B0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Part_002163E0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

class Class_00217380
{
public:
    Part_002163E0* sub_00217380();
};

namespace Script {

void __cdecl VehicleObject_Reset(Class_00217380* object)
{
    Part_002163E0* part = object->sub_00217380();
    if (part) {
        part->vfunc_03();
    }
}

}
