// verify: python portal/verify.py reports/to_submit/pc_00625730.cpp --va 0x00625730 --bin pc --match 'VehicleControllerTemplate_DoVibration'
// bin: pc
// va: 0x00625730
// what: Script command VehicleControllerTemplate_DoVibration: when given an object, runs 0xA7570 on its member at +0x20.
// how: twin
// unit: same source as xb 0x00208B10 (xb_00208B10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Member_004CD0D0
{
    void sub_004CD0D0();
};

struct Object_00625730
{
    char m_pad00[0x20];
    Member_004CD0D0 m_Field20;   // +0x20
};

namespace Script {

void __cdecl VehicleControllerTemplate_DoVibration(Object_00625730* object)
{
    if (object) {
        object->m_Field20.sub_004CD0D0();
    }
}

}
