// verify: python portal/verify.py reports/to_submit/xb_000CED80.cpp --va 0x000CED80 --bin xb --match 'CallAnyNISActivate'
// bin: xb
// va: 0x000CED80
// what: Script command CallAnyNISActivate: calls 0xCC760 or 0xCBCC0 of the object in 0x4870D0 by argument 1 as true / false.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_000CC760
{
public:
    void sub_000CC760();
    void sub_000CBCC0();
};
extern "C" Class_000CC760* DAT_004870D0;

namespace Script {

void __cdecl CallAnyNISActivate(void* object, int argc, const char** argv)
{
    if (sub_00099BC0(argv[1])) {
        DAT_004870D0->sub_000CC760();
    } else {
        DAT_004870D0->sub_000CBCC0();
    }
}

}
