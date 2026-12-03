// verify: python portal/verify.py reports/to_submit/pc_00635460.cpp --va 0x00635460 --bin pc --match 'VehicleObject_SetHealthOnZone'
// bin: pc
// va: 0x00635460
// what: Script command VehicleObject_SetHealthOnZone: argument 1 as a number, when not negative, and argument 2 as a float go to 0xAB750 of what 0x217470 gives.
// unit: same class as its Xbox twin xb 0x002160A0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class Class_004D0F80
{
public:
    void sub_004D0F80(int zone, float health);
};
class Class_00217470_002160A0
{
public:
    Class_004D0F80* sub_00636740();
};

namespace Script {

void __cdecl VehicleObject_SetHealthOnZone(Class_00217470_002160A0* object, int argc, const char** argv)
{
    int zone = atoi(argv[2]);
    if (zone >= 0) {
        Class_004D0F80* damage = object->sub_00636740();
        if (damage) {
            float health = (float)sub_004C0880(argv[3]);
            damage->sub_004D0F80(zone, health);
        }
    }
}

}
