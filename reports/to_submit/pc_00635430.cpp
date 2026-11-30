// verify: python portal/verify.py reports/to_submit/pc_00635430.cpp --va 0x00635430 --bin pc --match 'VehicleObject_SetHornEnabled'
// bin: pc
// va: 0x00635430
// what: Script command VehicleObject_SetHornEnabled: hands argument 1 as true / false to 0xAE970 of the part 0x217470 gives, when there is one.
// how: twin
// unit: byte twin of xb 0x00216070 (xb_00216070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_004D3C80
{
public:
    void sub_004D3C80(bool value);
};
class Class_00217470_00216070
{
public:
    Class_004D3C80* sub_00636740();
};

namespace Script {

void __cdecl VehicleObject_SetHornEnabled(Class_00217470_00216070* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    Class_004D3C80* part = object->sub_00636740();
    if (part) {
        part->sub_004D3C80(value);
    }
}

}
