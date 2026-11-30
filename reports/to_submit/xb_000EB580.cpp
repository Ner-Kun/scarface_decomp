// verify: python portal/verify.py reports/to_submit/xb_000EB580.cpp --va 0x000EB580 --bin xb --match 'ToggleSlowMotion'
// bin: xb
// va: 0x000EB580
// what: Script command ToggleSlowMotion: flips the flag at 0x488E7C and calls 0xEA3C0 with 0.5 (now set) or 0xEA3E0 of the object in 0x4879E8.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

class Class_000EA3C0
{
public:
    void sub_000EA3C0(float scale);
    void sub_000EA3E0();
};
extern "C" Class_000EA3C0* DAT_004879E8;
extern "C" bool DAT_00488E7C;

namespace Script {

void __cdecl ToggleSlowMotion(void* object, int argc, const char** argv)
{
    DAT_00488E7C = !DAT_00488E7C;
    if (DAT_00488E7C) {
        DAT_004879E8->sub_000EA3C0(0.5f);
    } else {
        DAT_004879E8->sub_000EA3E0();
    }
}

}
