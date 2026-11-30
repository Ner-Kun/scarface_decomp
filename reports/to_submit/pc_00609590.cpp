// verify: python portal/verify.py reports/to_submit/pc_00609590.cpp --va 0x00609590 --bin pc --match 'MountedWeaponStateProp_GetVehicleID'
// bin: pc
// va: 0x00609590
// what: Script command MountedWeaponStateProp_GetVehicleID: returns +0x10 of the object 0x1F3980 gives, or 0 when there is none.
// how: twin
// unit: same source as xb 0x001EEB40 (xb_001EEB40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Class_00609590
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_0060E630
{
public:
    Class_00609590* sub_0060E630();
};

namespace Script {

int __cdecl MountedWeaponStateProp_GetVehicleID(Class_0060E630* object, int argc, const char** argv)
{
    Class_00609590* vehicle = object->sub_0060E630();
    int result = 0;
    if (vehicle) {
        result = vehicle->m_Field10;
    }
    return result;
}

}
