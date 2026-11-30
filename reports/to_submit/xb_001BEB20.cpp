// verify: python portal/verify.py reports/to_submit/xb_001BEB20.cpp --va 0x001BEB20 --bin xb --match 'IntimidationHUD_CreateMeter'
// bin: xb
// va: 0x001BEB20
// what: Script command IntimidationHUD_CreateMeter: hands argument 5 (when given) to 0x1A3A40 of the object, then arguments 1 to 4 as numbers to its 0x1A3880.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001A3880
{
public:
    void sub_001A3A40(const char* name);
    void sub_001A3880(int a1, int a2, int a3, int a4);
};

namespace Script {

void __cdecl IntimidationHUD_CreateMeter(Class_001A3880* object, int argc, const char** argv)
{
    if (argc > 6) {
        object->sub_001A3A40(argv[6]);
    }
    object->sub_001A3880(sub_002FC43E(argv[2]), sub_002FC43E(argv[3]), sub_002FC43E(argv[4]), sub_002FC43E(argv[5]));
}

}
