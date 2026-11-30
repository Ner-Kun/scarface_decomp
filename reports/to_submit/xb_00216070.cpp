// verify: python portal/verify.py reports/to_submit/xb_00216070.cpp --va 0x00216070 --bin xb --match 'VehicleObject_SetHornEnabled'
// bin: xb
// va: 0x00216070
// what: Script command VehicleObject_SetHornEnabled: hands argument 1 as true / false to 0xAE970 of the part 0x217470 gives, when there is one.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_000AE970
{
public:
    void sub_000AE970(bool value);
};
class Class_00217470_00216070
{
public:
    Class_000AE970* sub_00217470();
};

namespace Script {

void __cdecl VehicleObject_SetHornEnabled(Class_00217470_00216070* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    Class_000AE970* part = object->sub_00217470();
    if (part) {
        part->sub_000AE970(value);
    }
}

}
