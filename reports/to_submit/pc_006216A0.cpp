// verify: python portal/verify.py reports/to_submit/pc_006216A0.cpp --va 0x006216A0 --bin pc --match 'sub_006216A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006216A0
// what: Registers 24 script fields (0x73780): useGravityForCharacter, entryDistanceFromHull, AnimationType1, jointName1, attachToJoint1, ... .
// how: twin
// unit: same source as xb 0x00205910 (xb_00205910): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E383C[];
extern "C" char DAT_007E3848[];
extern "C" char DAT_007E3854[];
extern "C" char DAT_007E3860[];
extern "C" char DAT_007E3870[];
extern "C" char DAT_007E3884[];
extern "C" char DAT_007E388C[];
extern "C" char DAT_007E38A4[];
extern "C" char DAT_007E38BC[];
extern "C" char DAT_007E38CC[];
extern "C" char DAT_007E38D8[];
extern "C" char DAT_007E38E8[];
extern "C" char DAT_007E38F4[];
extern "C" char DAT_007E3900[];
extern "C" char DAT_007E390C[];
extern "C" char DAT_007E391C[];
extern "C" char DAT_007E3930[];
extern "C" char DAT_007E3938[];
extern "C" char DAT_007E3950[];
extern "C" char DAT_007E3968[];
extern "C" char DAT_007E3978[];
extern "C" char DAT_007E3984[];
extern "C" char DAT_007E3998[];
extern "C" char DAT_007E39D8[];
extern "C" char DAT_007E39F0[];
extern "C" int DAT_0082D738;
extern "C" int DAT_0082D73C;
extern "C" int DAT_0082D740;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_006216A0()
{
    sub_00495A00((int)DAT_007E39F0, 4, 0, 0, 0xa4, 0, 0, 0, 0);   // "useGravityForCharacter"
    sub_00495A00((int)DAT_007E39D8, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "entryDistanceFromHull"
    if (!(1 & DAT_0082D740)) {
        DAT_0082D740 |= 1;
        DAT_0082D738 = 8;
        DAT_0082D73C = (int)DAT_007E3998;
    }
    sub_00495A00((int)DAT_007E3984, 9, 0, 0, 0x24, (int)&DAT_0082D738, 0, 0, 0);   // "AnimationType1"
    sub_00495A00((int)DAT_007E3978, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "jointName1"
    sub_00495A00((int)DAT_007E3968, 4, 0, 0, 0x2c, 0, 0, 0, 0);   // "attachToJoint1"
    sub_00495A00((int)DAT_007E3950, 0x13, 0, 0, 0x30, 0, 0, 0, 0);   // "joint1OffsetTranslation"
    sub_00495A00((int)DAT_007E3938, 0x13, 0, 0, 0x3c, 0, 0, 0, 0);   // "joint1OffsetDirection"
    sub_00495A00((int)DAT_007E3930, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "radius1"
    sub_00495A00((int)DAT_007E391C, 4, 0, 0, 0x2d, 0, 0, 0, 0);   // "takeVehicleControl1"
    sub_00495A00((int)DAT_007E390C, 4, 0, 0, 0x2e, 0, 0, 0, 0);   // "standInSeat1"
    sub_00495A00((int)DAT_007E3900, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "rayradius1"
    sub_00495A00((int)DAT_007E38F4, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "raylength1"
    sub_00495A00((int)DAT_007E38E8, 0x13, 0, 0, 0x58, 0, 0, 0, 0);   // "rayoffset1"
    sub_00495A00((int)DAT_007E38D8, 9, 0, 0, 0x64, (int)&DAT_0082D738, 0, 0, 0);   // "AnimationType2"
    sub_00495A00((int)DAT_007E38CC, 0x10, 0, 0, 0x68, 0, 0, 0, 0);   // "jointName2"
    sub_00495A00((int)DAT_007E38BC, 4, 0, 0, 0x6c, 0, 0, 0, 0);   // "attachToJoint2"
    sub_00495A00((int)DAT_007E38A4, 0x13, 0, 0, 0x70, 0, 0, 0, 0);   // "joint2OffsetTranslation"
    sub_00495A00((int)DAT_007E388C, 0x13, 0, 0, 0x7c, 0, 0, 0, 0);   // "joint2OffsetDirection"
    sub_00495A00((int)DAT_007E3884, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "radius2"
    sub_00495A00((int)DAT_007E3870, 4, 0, 0, 0x6d, 0, 0, 0, 0);   // "takeVehicleControl2"
    sub_00495A00((int)DAT_007E3860, 4, 0, 0, 0x6e, 0, 0, 0, 0);   // "standInSeat2"
    sub_00495A00((int)DAT_007E3854, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "rayradius2"
    sub_00495A00((int)DAT_007E3848, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "raylength2"
    sub_00495A00((int)DAT_007E383C, 0x13, 0, 0, 0x98, 0, 0, 0, 0);   // "rayoffset2"
}
