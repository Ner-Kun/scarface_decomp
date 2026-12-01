// verify: python portal/verify.py reports/to_submit/pc_00643260.cpp --va 0x00643260 --bin pc --match 'SetGroundCollisionSurfaceVisible' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00643260
// what: Script command SetGroundCollisionSurfaceVisible: calls 0x2A9290 with 2 and argument 1 as true / false (true when left out).
// how: twin
// unit: same source as xb 0x00189680 (xb_00189680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" void __cdecl sub_005E1BB0(int a1, bool value);

namespace Script {

void __cdecl SetGroundCollisionSurfaceVisible(void* object, int argc, const char** argv)
{
    bool value = true;
    if (argc > 1) {
        value = sub_004C05C0(argv[1]);
    }
    sub_005E1BB0(2, value);
}

}
