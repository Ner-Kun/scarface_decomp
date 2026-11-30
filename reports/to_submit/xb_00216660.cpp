// verify: python portal/verify.py reports/to_submit/xb_00216660.cpp --va 0x00216660 --bin xb --match 'VehicleObject_ApplyDamage'
// bin: xb
// va: 0x00216660
// what: Script command VehicleObject_ApplyDamage: hands argument 1 as a float, 1 and 0 to 0x217BA0 of the part 0x217380 gives, when there is one.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_00217BA0
{
public:
    void sub_00217BA0(float value, int a2, int a3);
};
class Class_00217380_00216660
{
public:
    Class_00217BA0* sub_00217380();
};

namespace Script {

void __cdecl VehicleObject_ApplyDamage(Class_00217380_00216660* object, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[2]);
    Class_00217BA0* part = object->sub_00217380();
    if (part) {
        part->sub_00217BA0(value, 1, 0);
    }
}

}
