// verify: python portal/verify.py reports/to_submit/xb_00216030.cpp --va 0x00216030 --bin xb --match 'VehicleObject_SetSirenEnabled'
// bin: xb
// va: 0x00216030
// what: Script command VehicleObject_SetSirenEnabled: hands argument 1 as true / false to 0xAB570 of the part 0x217470 gives, when there is one.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_000AB570
{
public:
    void sub_000AB570(bool value);
};
class Class_00217470_00216030
{
public:
    Class_000AB570* sub_00217470();
};

namespace Script {

void __cdecl VehicleObject_SetSirenEnabled(Class_00217470_00216030* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    Class_000AB570* part = object->sub_00217470();
    if (part) {
        part->sub_000AB570(value);
    }
}

}
