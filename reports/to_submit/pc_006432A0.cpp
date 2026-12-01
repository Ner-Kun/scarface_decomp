// verify: python portal/verify.py reports/to_submit/pc_006432A0.cpp --va 0x006432A0 --bin pc --match 'SetGroundCollisionWireframeVisible' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006432A0
// what: Script command SetGroundCollisionWireframeVisible: calls 0x2A9290 with 4 and argument 1 as true / false (true when left out).
// how: twin
// unit: same source as xb 0x001896C0 (xb_001896C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" void __cdecl sub_005E1BB0(int a1, bool value);

namespace Script {

void __cdecl SetGroundCollisionWireframeVisible(void* object, int argc, const char** argv)
{
    bool value = true;
    if (argc > 1) {
        value = sub_004C05C0(argv[1]);
    }
    sub_005E1BB0(4, value);
}

}
