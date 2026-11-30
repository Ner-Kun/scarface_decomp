// verify: python portal/verify.py reports/to_submit/xb_001BD050.cpp --va 0x001BD050 --bin xb --match 'DrugWarsHUD_Action'
// bin: xb
// va: 0x001BD050
// what: Script command DrugWarsHUD_Action: by argument 1 as a number, 0 to 3, calls 0x1B2630, 0x1B1CA0, 0x1B1D30 or 0x1AE0F0 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001BD050
{
public:
    void sub_001B2630();
    void sub_001B1CA0();
    void sub_001B1D30();
    void sub_001AE0F0();
};

namespace Script {

void __cdecl DrugWarsHUD_Action(Class_001BD050* object, int argc, const char** argv)
{
    int action = sub_002FC43E(argv[2]);
    if (action == 0) {
        object->sub_001B2630();
    } else if (action == 1) {
        object->sub_001B1CA0();
    } else if (action == 2) {
        object->sub_001B1D30();
    } else if (action == 3) {
        object->sub_001AE0F0();
    }
}

}
