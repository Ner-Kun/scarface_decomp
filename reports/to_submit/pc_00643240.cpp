// verify: python portal/verify.py reports/to_submit/pc_00643240.cpp --va 0x00643240 --bin pc --match 'EnableCollisionDebugDrawables' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00643240
// what: Script command EnableCollisionDebugDrawables: calls 0x2A9290 with the opposite of what 0x272E0 answers, and 1.
// how: twin
// unit: same source as xb 0x00189660 (xb_00189660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_0043CB60();
extern "C" void __cdecl sub_005E1BB0(bool a1, int a2);

namespace Script {

void __cdecl EnableCollisionDebugDrawables(void* object, int argc, const char** argv)
{
    bool value = !sub_0043CB60();
    sub_005E1BB0(value, 1);
}

}
