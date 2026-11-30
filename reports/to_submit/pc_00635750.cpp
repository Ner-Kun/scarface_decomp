// verify: python portal/verify.py reports/to_submit/pc_00635750.cpp --va 0x00635750 --bin pc --match 'VehicleObject_SetFunctional'
// bin: pc
// va: 0x00635750
// what: Script command VehicleObject_SetFunctional: hands argument 1 as true / false to 0x2172E0 of the part 0x217380 gives, when there is one.
// how: twin
// unit: byte twin of xb 0x002163B0 (xb_002163B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_006365D0
{
public:
    void sub_006365D0(bool value);
};
class Class_00217380_002163B0
{
public:
    Class_006365D0* sub_00636650();
};

namespace Script {

void __cdecl VehicleObject_SetFunctional(Class_00217380_002163B0* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    Class_006365D0* part = object->sub_00636650();
    if (part) {
        part->sub_006365D0(value);
    }
}

}
