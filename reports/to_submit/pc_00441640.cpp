// verify: python portal/verify.py reports/to_submit/pc_00441640.cpp --va 0x00441640 --bin pc --match 'CallAnyNISActivate'
// bin: pc
// va: 0x00441640
// what: Script command CallAnyNISActivate: calls 0xCC760 or 0xCBCC0 of the object in 0x4870D0 by argument 1 as true / false.
// how: twin
// unit: same source as xb 0x000CED80 (xb_000CED80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_0043E0E0
{
public:
    void sub_0043E0E0();
    void sub_0043E1A0();
};
extern "C" Class_0043E0E0* DAT_0080ECF4;

namespace Script {

void __cdecl CallAnyNISActivate(void* object, int argc, const char** argv)
{
    if (sub_004C05C0(argv[1])) {
        DAT_0080ECF4->sub_0043E0E0();
    } else {
        DAT_0080ECF4->sub_0043E1A0();
    }
}

}
