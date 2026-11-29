// verify: python portal/verify.py reports/to_submit/xb_00208B10.cpp --va 0x00208B10 --bin xb --match 'VehicleControllerTemplate_DoVibration'
// bin: xb
// va: 0x00208B10
// what: Script command VehicleControllerTemplate_DoVibration: when given an object, runs 0xA7570 on its member at +0x20.
// unit: twin of 0x00027600 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Member_000A7570
{
    void sub_000A7570();
};

struct Object_00208B10
{
    char m_pad00[0x20];
    Member_000A7570 m_Field20;   // +0x20
};

namespace Script {

void __cdecl VehicleControllerTemplate_DoVibration(Object_00208B10* object)
{
    if (object) {
        object->m_Field20.sub_000A7570();
    }
}

}
