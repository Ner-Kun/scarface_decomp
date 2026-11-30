// verify: python portal/verify.py reports/to_submit/xb_001C8A90.cpp --va 0x001C8A90 --bin xb --match 'sub_001C8A90'
// bin: xb
// va: 0x001C8A90
// what: Registers 8 script fields (0x73780): characterRespawnPosition, characterRespawnDirection, vehicleRespawnPosition, vehicleRespawnDirection, startText, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001C8810[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_00438C64[];
extern "C" char DAT_00438C74[];
extern "C" char DAT_00438C80[];
extern "C" char DAT_00438C88[];
extern "C" char DAT_00438C94[];
extern "C" char DAT_00438CA0[];
extern "C" char DAT_00438CAC[];
extern "C" char DAT_00438CC4[];
extern "C" char DAT_00438CDC[];
extern "C" char DAT_00438CF8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_001C8900(int, int, int, int, int, int, int);

void __cdecl sub_001C8A90()
{
    sub_00073780((int)DAT_00438CF8, 0x13, 0, 0, 0x40, 0, 0, 0, 0);   // "characterRespawnPosition"
    sub_00073780((int)DAT_00438CDC, 0x13, 0, 0, 0x4c, 0, 0, 0, 0);   // "characterRespawnDirection"
    sub_00073780((int)DAT_00438CC4, 0x13, 0, 0, 0x58, 0, 0, 0, 0);   // "vehicleRespawnPosition"
    sub_00073780((int)DAT_00438CAC, 0x13, 0, 0, 0x64, 0, 0, 0, 0);   // "vehicleRespawnDirection"
    sub_00073780((int)DAT_00438CA0, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "startText"
    sub_00073780((int)DAT_00438C94, 8, 0, 0, 0x74, 0, 0, 0, 0);   // "finishText"
    sub_00073780((int)DAT_00438C88, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "failText"
    sub_00073780((int)DAT_00438C80, 8, 0, 0, 0x8c, 0, 0, 0, 0);   // "title"
    sub_001C8900((int)DAT_00438C64, (int)DAT_00438C74, (int)DAT_0039D520, (int)sub_001C8810, 2, 2, (int)DAT_0039D520);
}
