// verify: python portal/verify.py reports/to_submit/xb_001BCE50.cpp --va 0x001BCE50 --bin xb --match 'HUDCallout2_ActivateCallout'
// bin: xb
// va: 0x001BCE50
// what: Script command HUDCallout2_ActivateCallout: hands argument 1 as a number and argument 2 as text to 0x1926A0 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001926A0
{
public:
    void sub_001926A0(int a1, const char* a2);
};

namespace Script {

void __cdecl HUDCallout2_ActivateCallout(Class_001926A0* object, int argc, const char** argv)
{
    int id = sub_002FC43E(argv[2]);
    object->sub_001926A0(id, argv[3]);
}

}
