// verify: python portal/verify.py reports/to_submit/xb_001EEB40.cpp --va 0x001EEB40 --bin xb --match 'MountedWeaponStateProp_GetVehicleID'
// bin: xb
// va: 0x001EEB40
// what: Script command MountedWeaponStateProp_GetVehicleID: returns +0x10 of the object 0x1F3980 gives, or 0 when there is none.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

struct Class_001EEB40
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_001F3980
{
public:
    Class_001EEB40* sub_001F3980();
};

namespace Script {

int __cdecl MountedWeaponStateProp_GetVehicleID(Class_001F3980* object, int argc, const char** argv)
{
    Class_001EEB40* vehicle = object->sub_001F3980();
    int result = 0;
    if (vehicle) {
        result = vehicle->m_Field10;
    }
    return result;
}

}
