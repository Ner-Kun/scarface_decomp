// verify: python portal/verify.py reports/to_submit/xb_00189660.cpp --va 0x00189660 --bin xb --match 'EnableCollisionDebugDrawables'
// bin: xb
// va: 0x00189660
// what: Script command EnableCollisionDebugDrawables: calls 0x2A9290 with the opposite of what 0x272E0 answers, and 1.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_000272E0();
extern "C" void __cdecl sub_002A9290(bool a1, int a2);

namespace Script {

void __cdecl EnableCollisionDebugDrawables(void* object, int argc, const char** argv)
{
    bool value = !sub_000272E0();
    sub_002A9290(value, 1);
}

}
