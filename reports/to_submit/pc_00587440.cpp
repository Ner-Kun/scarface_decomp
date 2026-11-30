// verify: python portal/verify.py reports/to_submit/pc_00587440.cpp --va 0x00587440 --bin pc --match 'CharacterObject_MaxAmmoCode'
// bin: pc
// va: 0x00587440
// what: Script command CharacterObject_MaxAmmoCode: runs 0x17DA60 on the member at +0x2AC of the object.
// how: twin
// unit: same source as xb 0x00178220 (xb_00178220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Member_0058DB80
{
    void sub_0058DB80();
};

struct Object_00587440
{
    char m_pad00[0x2AC];
    Member_0058DB80 m_Field2AC;   // +0x2AC
};

namespace Script {

void __cdecl CharacterObject_MaxAmmoCode(Object_00587440* object, int argc, const char** argv)
{
    object->m_Field2AC.sub_0058DB80();
}

}
