// verify: python portal/verify.py reports/to_submit/pc_005C0230.cpp --va 0x005C0230 --bin pc --match 'HUD_Show'
// bin: pc
// va: 0x005C0230
// what: Script command HUD_Show: calls 0x1967F0 of 0x48C23C: for "MissionOver" only if 0x195E90 agrees; for other text also 0x195B40(1, 0, 0, 0, 0).
// how: twin
// unit: same source as xb 0x001BD570 (xb_001BD570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int strcmp(const char* a, const char* b);
#pragma intrinsic(strcmp)
class Class_005A6310
{
public:
    bool sub_005A59D0();
    void sub_005A6310();
    void sub_005A5690(int a1, int a2, int a3, int a4, int a5);
};
extern "C" Class_005A6310* DAT_00827508;

namespace Script {

void __cdecl HUD_Show(void* object, int argc, const char** argv)
{
    Class_005A6310* hud = DAT_00827508;
    if (argc == 1) {
        hud->sub_005A6310();
    } else if (strcmp(argv[1], "MissionOver") == 0) {
        if (hud->sub_005A59D0()) {
            hud->sub_005A6310();
        }
    } else {
        hud->sub_005A6310();
        hud->sub_005A5690(1, 0, 0, 0, 0);
    }
}

}
