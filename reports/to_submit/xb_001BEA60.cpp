// verify: python portal/verify.py reports/to_submit/xb_001BEA60.cpp --va 0x001BEA60 --bin xb --match 'VehicleSelectionHUD_Action'
// bin: xb
// va: 0x001BEA60
// what: Script command VehicleSelectionHUD_Action: by argument 1 as a number: 0 calls 0x1AECC0 of the object, 1 calls 0x1AED80, 2 calls 0x1B1290.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001BEA60
{
public:
    void sub_001AECC0();
    void sub_001AED80();
    void sub_001B1290();
};

namespace Script {

void __cdecl VehicleSelectionHUD_Action(Class_001BEA60* object, int argc, const char** argv)
{
    int action = sub_002FC43E(argv[2]);
    if (action == 0) {
        object->sub_001AECC0();
    } else if (action == 1) {
        object->sub_001AED80();
    } else if (action == 2) {
        object->sub_001B1290();
    }
}

}
