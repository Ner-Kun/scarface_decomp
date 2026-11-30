// verify: python portal/verify.py reports/to_submit/xb_001BD570.cpp --va 0x001BD570 --bin xb --match 'HUD_Show'
// bin: xb
// va: 0x001BD570
// what: Script command HUD_Show: calls 0x1967F0 of 0x48C23C: for "MissionOver" only if 0x195E90 agrees; for other text also 0x195B40(1, 0, 0, 0, 0).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int strcmp(const char* a, const char* b);
#pragma intrinsic(strcmp)
class Class_001967F0
{
public:
    bool sub_00195E90();
    void sub_001967F0();
    void sub_00195B40(int a1, int a2, int a3, int a4, int a5);
};
extern "C" Class_001967F0* DAT_0048C23C;

namespace Script {

void __cdecl HUD_Show(void* object, int argc, const char** argv)
{
    Class_001967F0* hud = DAT_0048C23C;
    if (argc == 1) {
        hud->sub_001967F0();
    } else if (strcmp(argv[1], "MissionOver") == 0) {
        if (hud->sub_00195E90()) {
            hud->sub_001967F0();
        }
    } else {
        hud->sub_001967F0();
        hud->sub_00195B40(1, 0, 0, 0, 0);
    }
}

}
