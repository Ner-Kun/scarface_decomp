// verify: python portal/verify.py reports/to_submit/xb_00119A50.cpp --va 0x00119A50 --bin xb --match 'AIStimulusTable_AddBasicEventWithReactData'
// bin: xb
// va: 0x00119A50
// what: Script command AIStimulusTable_AddBasicEventWithReactData: hands arguments 1 and 2 as numbers and argument 3 as text to 0x104360 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_00104360
{
public:
    void sub_00104360(int a1, int a2, const char* a3);
};

namespace Script {

void __cdecl AIStimulusTable_AddBasicEventWithReactData(Class_00104360* object, int argc, const char** argv)
{
    object->sub_00104360(sub_002FC43E(argv[2]), sub_002FC43E(argv[3]), argv[4]);
}

}
