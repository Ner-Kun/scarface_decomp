// verify: python portal/verify.py reports/to_submit/xb_0002EB30.cpp --va 0x0002EB30 --bin xb --match 'OptionManager_GetMemoryMode'
// bin: xb
// va: 0x0002EB30
// what: Script command OptionManager_GetMemoryMode: returns one of three texts by the mode at the global 0x474738 (0, 1, anything else).
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int DAT_00474738;
extern "C" char DAT_003A0028[];
extern "C" char DAT_003A0018[];
extern "C" char DAT_0039D520[];

namespace Script {

const char* __cdecl OptionManager_GetMemoryMode()
{
    int mode = DAT_00474738;
    if (mode == 0) {
        return DAT_003A0028;
    }
    return mode == 1 ? DAT_003A0018 : DAT_0039D520;
}

}
