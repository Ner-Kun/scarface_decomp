// verify: python portal/verify.py reports/to_submit/xb_00205910.cpp --va 0x00205910 --bin xb --match 'sub_00205910'
// bin: xb
// va: 0x00205910
// what: Registers 24 script fields (0x73780): useGravityForCharacter, entryDistanceFromHull, AnimationType1, jointName1, attachToJoint1, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00445234[];
extern "C" char DAT_00445240[];
extern "C" char DAT_0044524C[];
extern "C" char DAT_00445258[];
extern "C" char DAT_00445268[];
extern "C" char DAT_0044527C[];
extern "C" char DAT_00445284[];
extern "C" char DAT_0044529C[];
extern "C" char DAT_004452B4[];
extern "C" char DAT_004452C4[];
extern "C" char DAT_004452D0[];
extern "C" char DAT_004452E0[];
extern "C" char DAT_004452EC[];
extern "C" char DAT_004452F8[];
extern "C" char DAT_00445304[];
extern "C" char DAT_00445314[];
extern "C" char DAT_00445328[];
extern "C" char DAT_00445330[];
extern "C" char DAT_00445348[];
extern "C" char DAT_00445360[];
extern "C" char DAT_00445370[];
extern "C" char DAT_0044537C[];
extern "C" char DAT_00445390[];
extern "C" char DAT_004453D0[];
extern "C" char DAT_004453E8[];
extern "C" int DAT_004904B4;
extern "C" int DAT_004904B8;
extern "C" int DAT_004904BC;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_00205910()
{
    sub_00073780((int)DAT_004453E8, 4, 0, 0, 0xa4, 0, 0, 0, 0);   // "useGravityForCharacter"
    sub_00073780((int)DAT_004453D0, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "entryDistanceFromHull"
    if (!(1 & DAT_004904BC)) {
        DAT_004904BC |= 1;
        DAT_004904B4 = 8;
        DAT_004904B8 = (int)DAT_00445390;
    }
    sub_00073780((int)DAT_0044537C, 9, 0, 0, 0x24, (int)&DAT_004904B4, 0, 0, 0);   // "AnimationType1"
    sub_00073780((int)DAT_00445370, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "jointName1"
    sub_00073780((int)DAT_00445360, 4, 0, 0, 0x2c, 0, 0, 0, 0);   // "attachToJoint1"
    sub_00073780((int)DAT_00445348, 0x13, 0, 0, 0x30, 0, 0, 0, 0);   // "joint1OffsetTranslation"
    sub_00073780((int)DAT_00445330, 0x13, 0, 0, 0x3c, 0, 0, 0, 0);   // "joint1OffsetDirection"
    sub_00073780((int)DAT_00445328, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "radius1"
    sub_00073780((int)DAT_00445314, 4, 0, 0, 0x2d, 0, 0, 0, 0);   // "takeVehicleControl1"
    sub_00073780((int)DAT_00445304, 4, 0, 0, 0x2e, 0, 0, 0, 0);   // "standInSeat1"
    sub_00073780((int)DAT_004452F8, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "rayradius1"
    sub_00073780((int)DAT_004452EC, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "raylength1"
    sub_00073780((int)DAT_004452E0, 0x13, 0, 0, 0x58, 0, 0, 0, 0);   // "rayoffset1"
    sub_00073780((int)DAT_004452D0, 9, 0, 0, 0x64, (int)&DAT_004904B4, 0, 0, 0);   // "AnimationType2"
    sub_00073780((int)DAT_004452C4, 0x10, 0, 0, 0x68, 0, 0, 0, 0);   // "jointName2"
    sub_00073780((int)DAT_004452B4, 4, 0, 0, 0x6c, 0, 0, 0, 0);   // "attachToJoint2"
    sub_00073780((int)DAT_0044529C, 0x13, 0, 0, 0x70, 0, 0, 0, 0);   // "joint2OffsetTranslation"
    sub_00073780((int)DAT_00445284, 0x13, 0, 0, 0x7c, 0, 0, 0, 0);   // "joint2OffsetDirection"
    sub_00073780((int)DAT_0044527C, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "radius2"
    sub_00073780((int)DAT_00445268, 4, 0, 0, 0x6d, 0, 0, 0, 0);   // "takeVehicleControl2"
    sub_00073780((int)DAT_00445258, 4, 0, 0, 0x6e, 0, 0, 0, 0);   // "standInSeat2"
    sub_00073780((int)DAT_0044524C, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "rayradius2"
    sub_00073780((int)DAT_00445240, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "raylength2"
    sub_00073780((int)DAT_00445234, 0x13, 0, 0, 0x98, 0, 0, 0, 0);   // "rayoffset2"
}
