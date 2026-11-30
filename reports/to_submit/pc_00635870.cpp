// verify: python portal/verify.py reports/to_submit/pc_00635870.cpp --va 0x00635870 --bin pc --match 'VehicleObject_ApplyDamage'
// bin: pc
// va: 0x00635870
// what: Script command VehicleObject_ApplyDamage: hands argument 1 as a float, 1 and 0 to 0x217BA0 of the part 0x217380 gives, when there is one.
// how: twin
// unit: same source as xb 0x00216660 (xb_00216660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class Class_00636F60
{
public:
    void sub_00636F60(float value, int a2, int a3);
};
class Class_00217380_00216660
{
public:
    Class_00636F60* sub_00636650();
};

namespace Script {

void __cdecl VehicleObject_ApplyDamage(Class_00217380_00216660* object, int argc, const char** argv)
{
    float value = (float)sub_004C0880(argv[2]);
    Class_00636F60* part = object->sub_00636650();
    if (part) {
        part->sub_00636F60(value, 1, 0);
    }
}

}
