// verify: python portal/verify.py reports/to_submit/xb_00216120.cpp --va 0x00216120 --bin xb --match 'VehicleObject_Explode'
// bin: xb
// va: 0x00216120
// what: Script command VehicleObject_Explode: gets the vehicle part from the object (0x217380) and, if there is one, calls its slot 7.
// unit: twin of 0x0004D5B0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Part_00216120
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
};

class Class_00217380
{
public:
    Part_00216120* sub_00217380();
};

namespace Script {

void __cdecl VehicleObject_Explode(Class_00217380* object)
{
    Part_00216120* part = object->sub_00217380();
    if (part) {
        part->vfunc_07();
    }
}

}
