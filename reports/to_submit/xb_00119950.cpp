// verify: python portal/verify.py reports/to_submit/xb_00119950.cpp --va 0x00119950 --bin xb --match 'AIStimulusTable_AddEvent'
// bin: xb
// va: 0x00119950
// what: Script command AIStimulusTable_AddEvent: hands arguments 1 to 6 as numbers and 7, 8 as text (0 when left out) to 0x1041E0 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001041E0
{
public:
    void sub_001041E0(int a1, int a2, int a3, int a4, int a5, int a6, const char* a7, const char* a8);
};

namespace Script {

void __cdecl AIStimulusTable_AddEvent(Class_001041E0* object, int argc, const char** argv)
{
    int a1 = sub_002FC43E(argv[2]);
    int a2 = sub_002FC43E(argv[3]);
    int a3 = sub_002FC43E(argv[4]);
    int a4 = sub_002FC43E(argv[5]);
    int a5 = sub_002FC43E(argv[6]);
    int a6 = sub_002FC43E(argv[7]);
    const char* a7 = argc >= 9 ? argv[8] : 0;
    const char* a8 = argc >= 10 ? argv[9] : 0;
    object->sub_001041E0(a1, a2, a3, a4, a5, a6, a7, a8);
}

}
