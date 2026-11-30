// verify: python portal/verify.py reports/to_submit/pc_00635780.cpp --va 0x00635780 --bin pc --match 'VehicleObject_Reset'
// bin: pc
// va: 0x00635780
// what: Script command VehicleObject_Reset: gets the vehicle part from the object (0x217380) and, if there is one, calls its slot 3.
// how: twin
// unit: same source as xb 0x002163E0 (xb_002163E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Part_00635780
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

class Class_00636650
{
public:
    Part_00635780* sub_00636650();
};

namespace Script {

void __cdecl VehicleObject_Reset(Class_00636650* object)
{
    Part_00635780* part = object->sub_00636650();
    if (part) {
        part->vfunc_03();
    }
}

}
