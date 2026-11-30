// verify: python portal/verify.py reports/to_submit/pc_006353F0.cpp --va 0x006353F0 --bin pc --match 'VehicleObject_SetSirenEnabled'
// bin: pc
// va: 0x006353F0
// what: Script command VehicleObject_SetSirenEnabled: hands argument 1 as true / false to 0xAB570 of the part 0x217470 gives, when there is one.
// how: twin
// unit: same source as xb 0x00216030 (xb_00216030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_004D0DC0
{
public:
    void sub_004D0DC0(bool value);
};
class Class_00217470_00216030
{
public:
    Class_004D0DC0* sub_00636740();
};

namespace Script {

void __cdecl VehicleObject_SetSirenEnabled(Class_00217470_00216030* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    Class_004D0DC0* part = object->sub_00636740();
    if (part) {
        part->sub_004D0DC0(value);
    }
}

}
