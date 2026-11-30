// verify: python portal/verify.py reports/to_submit/xb_000CA720.cpp --va 0x000CA720 --bin xb --match 'SubtitleManager_TriggerDialogueEvent'
// bin: xb
// va: 0x000CA720
// what: Script command SubtitleManager_TriggerDialogueEvent: calls 0xCB870 with argument 1, arguments 2 and 3 as numbers and argument 4 as a number (10 when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void __cdecl sub_000CB870(const char* name, int a2, int a3, int priority);

namespace Script {

void __cdecl SubtitleManager_TriggerDialogueEvent(void* object, int argc, const char** argv)
{
    int priority = 10;
    if (argc >= 5) {
        priority = sub_002FC43E(argv[4]);
    }
    sub_000CB870(argv[1], sub_002FC43E(argv[2]), sub_002FC43E(argv[3]), priority);
}

}
