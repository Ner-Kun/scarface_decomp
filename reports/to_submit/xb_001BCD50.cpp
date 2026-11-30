// verify: python portal/verify.py reports/to_submit/xb_001BCD50.cpp --va 0x001BCD50 --bin xb --match 'BusinessDetailHUD_Action'
// bin: xb
// va: 0x001BCD50
// what: Script command BusinessDetailHUD_Action: by argument 1 as a number: 0 calls 0x1AF530 of the object, 1 calls 0x1AF610, 2 calls 0x1AF650.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001BCD50
{
public:
    void sub_001AF530();
    void sub_001AF610();
    void sub_001AF650();
};

namespace Script {

void __cdecl BusinessDetailHUD_Action(Class_001BCD50* object, int argc, const char** argv)
{
    int action = sub_002FC43E(argv[2]);
    if (action == 0) {
        object->sub_001AF530();
    } else if (action == 1) {
        object->sub_001AF610();
    } else if (action == 2) {
        object->sub_001AF650();
    }
}

}
