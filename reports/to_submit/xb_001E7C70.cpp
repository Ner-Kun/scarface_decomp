// verify: python portal/verify.py reports/to_submit/xb_001E7C70.cpp --va 0x001E7C70 --bin xb --match 'sub_001E7C70'
// bin: xb
// va: 0x001E7C70
// what: Registers 7 script fields (0x73780): isMissionObject, isEventObject, isEnabled, isMissionCritical, lockedOnSpawn, cleanupPolicy, spawnSpeed.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001D8F20[];
extern "C" char sub_001D8F40[];
extern "C" char sub_001E5CE0[];
extern "C" char sub_001E5D10[];
extern "C" char sub_001E5D30[];
extern "C" char sub_001E5D50[];
extern "C" char sub_001E5D70[];
extern "C" char sub_001E5DA0[];
extern "C" char sub_001E5DC0[];
extern "C" char sub_001E5DF0[];
extern "C" char sub_001E5E10[];
extern "C" char sub_001E5E40[];
extern "C" char sub_001EA130[];
extern "C" char sub_001EA1A0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043D4D8[];
extern "C" char DAT_0043D4E4[];
extern "C" char DAT_0043D4F4[];
extern "C" char DAT_0043D504[];
extern "C" char DAT_0043D518[];
extern "C" char DAT_0043D524[];
extern "C" char DAT_0043D534[];
extern "C" char DAT_0043D544[];
extern "C" char DAT_0043D550[];
extern "C" char DAT_0043D55C[];
extern "C" char DAT_0043D568[];
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216C70(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E7C70()
{
    sub_00179320((int)DAT_0043D55C, (int)DAT_0043D568, (int)DAT_0039D520, (int)sub_001D8F20, 3, 3, (int)DAT_0039D520);
    sub_00216C70((int)DAT_0043D544, (int)DAT_0043D550, (int)DAT_0039D520, (int)sub_001D8F40, 2, 2, (int)DAT_0039D520);
    sub_00073780((int)DAT_0043D534, 4, 0, 0, 0, 0, 0, (int)sub_001E5D30, (int)sub_001E5D50);   // "isMissionObject"
    sub_00073780((int)DAT_0043D524, 4, 0, 0, 0, 0, 0, (int)sub_001E5D70, (int)sub_001E5DA0);   // "isEventObject"
    sub_00073780((int)DAT_0043D518, 4, 0, 0, 0, 0, 0, (int)sub_001E5CE0, (int)sub_001E5D10);   // "isEnabled"
    sub_00073780((int)DAT_0043D504, 4, 0, 0, 0, 0, 0, (int)sub_001E5DC0, (int)sub_001E5DF0);   // "isMissionCritical"
    sub_00073780((int)DAT_0043D4F4, 4, 0, 0, 0, 0, 0, (int)sub_001E5E10, (int)sub_001E5E40);   // "lockedOnSpawn"
    sub_00073780((int)DAT_0043D4E4, 0, 0, 0, 0, 0, 0, (int)sub_001EA130, (int)sub_001EA1A0);   // "cleanupPolicy"
    sub_00073780((int)DAT_0043D4D8, 1, 0, 0, 0x74, 0, 0, 0, 0);   // "spawnSpeed"
}
