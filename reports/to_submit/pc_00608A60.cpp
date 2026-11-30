// verify: python portal/verify.py reports/to_submit/pc_00608A60.cpp --va 0x00608A60 --bin pc --match 'StatePropObject_SetRemoveInNIS'
// bin: pc
// va: 0x00608A60
// what: Script command StatePropObject_SetRemoveInNIS: stores argument 1 as true / false in bit 7 of +0x12A of the object.
// how: twin
// unit: same source as xb 0x001EE3B0 (xb_001EE3B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
struct Class_00608A60
{
    char m_pad00[0x12A];
    unsigned char m_Bits12A : 7;   // +0x12A
    bool m_Flag7 : 1;
};

namespace Script {

void __cdecl StatePropObject_SetRemoveInNIS(Class_00608A60* object, int argc, const char** argv)
{
    object->m_Flag7 = sub_004C05C0(argv[2]);
}

}
