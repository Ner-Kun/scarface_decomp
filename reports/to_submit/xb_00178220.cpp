// verify: python portal/verify.py reports/to_submit/xb_00178220.cpp --va 0x00178220 --bin xb --match 'CharacterObject_MaxAmmoCode'
// bin: xb
// va: 0x00178220
// what: Script command CharacterObject_MaxAmmoCode: runs 0x17DA60 on the member at +0x2AC of the object.
// unit: twin of 0x00208B10 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Member_0017DA60
{
    void sub_0017DA60();
};

struct Object_00178220
{
    char m_pad00[0x2AC];
    Member_0017DA60 m_Field2AC;   // +0x2AC
};

namespace Script {

void __cdecl CharacterObject_MaxAmmoCode(Object_00178220* object, int argc, const char** argv)
{
    object->m_Field2AC.sub_0017DA60();
}

}
