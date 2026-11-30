// verify: python portal/verify.py reports/to_submit/xb_00216600.cpp --va 0x00216600 --bin xb --match 'VehicleObject_AddHealth'
// bin: xb
// va: 0x00216600
// what: Script command VehicleObject_AddHealth: hands argument 1 as a float to 0x219C00 of the part 0x217380 gives, when there is one.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_00219C00
{
public:
    void sub_00219C00(float value);
};
class Class_00217380_00216600
{
public:
    Class_00219C00* sub_00217380();
};

namespace Script {

void __cdecl VehicleObject_AddHealth(Class_00217380_00216600* object, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[2]);
    Class_00219C00* part = object->sub_00217380();
    if (part) {
        part->sub_00219C00(value);
    }
}

}
