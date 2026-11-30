// verify: python portal/verify.py reports/to_submit/pc_006354E0.cpp --va 0x006354E0 --bin pc --match 'VehicleObject_Explode'
// bin: pc
// va: 0x006354E0
// what: Script command VehicleObject_Explode: gets the vehicle part from the object (0x217380) and, if there is one, calls its slot 7.
// how: twin
// unit: same source as xb 0x00216120 (xb_00216120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Part_006354E0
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

class Class_00636650
{
public:
    Part_006354E0* sub_00636650();
};

namespace Script {

void __cdecl VehicleObject_Explode(Class_00636650* object)
{
    Part_006354E0* part = object->sub_00636650();
    if (part) {
        part->vfunc_07();
    }
}

}
