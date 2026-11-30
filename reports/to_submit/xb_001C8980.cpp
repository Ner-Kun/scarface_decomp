// verify: python portal/verify.py reports/to_submit/xb_001C8980.cpp --va 0x001C8980 --bin xb --match 'sub_001C8980'
// bin: xb
// va: 0x001C8980
// what: Registers 5 script fields (0x73780): state, title, description, musicSequence, isTapePlayerMission; 1 table set up once.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001C8800[];
extern "C" char sub_001C8820[];
extern "C" char sub_00292BF0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_00438BC0[];
extern "C" char DAT_00438BD0[];
extern "C" char DAT_00438BE0[];
extern "C" char DAT_00438BF0[];
extern "C" char DAT_00438BFC[];
extern "C" char DAT_00438C10[];
extern "C" char DAT_00438C20[];
extern "C" char DAT_00438C2C[];
extern "C" char DAT_00438C34[];
extern "C" char DAT_00438C3C[];
extern "C" int DAT_0048EA48;
extern "C" int DAT_0048EA4C;
extern "C" int DAT_0048EA50;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_001C8900(int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_001C8980()
{
    if (!(1 & DAT_0048EA50)) {
        DAT_0048EA50 |= 1;
        DAT_0048EA48 = 5;
        DAT_0048EA4C = (int)DAT_00438C3C;
    }
    sub_00073780((int)DAT_00438C34, 9, 0, 0, 0x44, (int)&DAT_0048EA48, (int)sub_001C8820, 0, 0);   // "state"
    sub_00073780((int)DAT_00438C2C, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "title"
    sub_00073780((int)DAT_00438C20, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "description"
    sub_00073780((int)DAT_00438C10, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "musicSequence"
    sub_00073780((int)DAT_00438BFC, 4, 0, 0, 0x54, 0, 0, 0, 0);   // "isTapePlayerMission"
    sub_001C8900((int)DAT_00438BE0, (int)DAT_00438BF0, (int)DAT_0039D520, (int)sub_001C8800, 2, 2, (int)DAT_0039D520);
    sub_001C8900((int)DAT_00438BC0, (int)DAT_00438BD0, (int)DAT_0039D520, (int)sub_00292BF0, 2, 2, (int)DAT_0039D520);
}
