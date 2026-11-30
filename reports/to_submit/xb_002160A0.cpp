// verify: python portal/verify.py reports/to_submit/xb_002160A0.cpp --va 0x002160A0 --bin xb --match 'VehicleObject_SetHealthOnZone'
// bin: xb
// va: 0x002160A0
// what: Script command VehicleObject_SetHealthOnZone: argument 1 as a number, when not negative, and argument 2 as a float go to 0xAB750 of what 0x217470 gives.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_000AB750
{
public:
    void sub_000AB750(int zone, float health);
};
class Class_00217470_002160A0
{
public:
    Class_000AB750* sub_00217470();
};

namespace Script {

void __cdecl VehicleObject_SetHealthOnZone(Class_00217470_002160A0* object, int argc, const char** argv)
{
    int zone = sub_002FC43E(argv[2]);
    if (zone >= 0) {
        Class_000AB750* damage = object->sub_00217470();
        if (damage) {
            float health = (float)sub_00099E50(argv[3]);
            damage->sub_000AB750(zone, health);
        }
    }
}

}
