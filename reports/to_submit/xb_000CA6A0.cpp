// verify: python portal/verify.py reports/to_submit/xb_000CA6A0.cpp --va 0x000CA6A0 --bin xb --match 'SubtitleManager_LocalisedDialogueEvent'
// bin: xb
// va: 0x000CA6A0
// what: Script command SubtitleManager_LocalisedDialogueEvent: prints the localised english path of argument 1; hands it, 2, 3, 4 as numbers (4 else 10) to 0xCB870.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_00248F30(char* to, int size, const char* format, ...);   // formatted print
extern "C" char DAT_003A5B7C[];   // "localised\\%s\\%s"
extern "C" char DAT_003A5B8C[];   // "english"
extern "C" void __cdecl sub_000CB870(const char* path, int a2, int a3, int a4);

namespace Script {

void __cdecl SubtitleManager_LocalisedDialogueEvent(void* object, int argc, const char** argv)
{
    char path[0x100];
    int a4 = 10;
    if (argc >= 5) {
        a4 = sub_002FC43E(argv[4]);
    }
    sub_00248F30(path, 0x100, DAT_003A5B7C, DAT_003A5B8C, argv[1]);
    sub_000CB870(path, sub_002FC43E(argv[2]), sub_002FC43E(argv[3]), a4);
}

}
