// verify: python portal/verify.py reports/to_submit/xb_001EE3B0.cpp --va 0x001EE3B0 --bin xb --match 'StatePropObject_SetRemoveInNIS'
// bin: xb
// va: 0x001EE3B0
// what: Script command StatePropObject_SetRemoveInNIS: stores argument 1 as true / false in bit 7 of +0x12A of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
struct Class_001EE3B0
{
    char m_pad00[0x12A];
    unsigned char m_Bits12A : 7;   // +0x12A
    bool m_Flag7 : 1;
};

namespace Script {

void __cdecl StatePropObject_SetRemoveInNIS(Class_001EE3B0* object, int argc, const char** argv)
{
    object->m_Flag7 = sub_00099BC0(argv[2]);
}

}
