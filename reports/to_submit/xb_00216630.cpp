// verify: python portal/verify.py reports/to_submit/xb_00216630.cpp --va 0x00216630 --bin xb --match 'vehicleObject_SetHealthCallbackThresholdPercent'
// bin: xb
// va: 0x00216630
// what: Script command vehicleObject_SetHealthCallbackThresholdPercent: gives argument 1 as a float to 0x217320 of the part from 0x217380.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_00217320
{
public:
    void sub_00217320(float value);
};
class Class_00217380_00216630
{
public:
    Class_00217320* sub_00217380();
};

namespace Script {

void __cdecl vehicleObject_SetHealthCallbackThresholdPercent(Class_00217380_00216630* object, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[2]);
    Class_00217320* part = object->sub_00217380();
    if (part) {
        part->sub_00217320(value);
    }
}

}
