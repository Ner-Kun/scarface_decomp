// verify: python portal/verify.py reports/to_submit/pc_00587410.cpp --va 0x00587410 --bin pc --match 'CharacterObject_EndRailShooter'
// bin: pc
// va: 0x00587410
// what: Script command CharacterObject_EndRailShooter: runs 0x1755C0 on the member at +0x2E8 of the object.
// how: twin
// unit: same source as xb 0x001781F0 (xb_001781F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Member_00584430
{
    void sub_00584430();
};

struct Object_00587410
{
    char m_pad00[0x2E8];
    Member_00584430 m_Field2E8;   // +0x2E8
};

namespace Script {

void __cdecl CharacterObject_EndRailShooter(Object_00587410* object, int argc, const char** argv)
{
    object->m_Field2E8.sub_00584430();
}

}
