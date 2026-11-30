// verify: python portal/verify.py reports/to_submit/xb_001781F0.cpp --va 0x001781F0 --bin xb --match 'CharacterObject_EndRailShooter'
// bin: xb
// va: 0x001781F0
// what: Script command CharacterObject_EndRailShooter: runs 0x1755C0 on the member at +0x2E8 of the object.
// unit: twin of 0x00208B10 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Member_001755C0
{
    void sub_001755C0();
};

struct Object_001781F0
{
    char m_pad00[0x2E8];
    Member_001755C0 m_Field2E8;   // +0x2E8
};

namespace Script {

void __cdecl CharacterObject_EndRailShooter(Object_001781F0* object, int argc, const char** argv)
{
    object->m_Field2E8.sub_001755C0();
}

}
