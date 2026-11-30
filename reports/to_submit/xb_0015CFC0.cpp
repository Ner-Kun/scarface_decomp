// verify: python portal/verify.py reports/to_submit/xb_0015CFC0.cpp --va 0x0015CFC0 --bin xb --match 'sub_0015CFC0'
// bin: xb
// va: 0x0015CFC0
// what: Registers 5 script fields (0x73780): TargetModeLockForwardSpeed, FollowForwardButtonTime, FollowMinSpeed, MaxHeight, snapObject.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0042EF1C[];
extern "C" char DAT_0042EF28[];
extern "C" char DAT_0042EF34[];
extern "C" char DAT_0042EF44[];
extern "C" char DAT_0042EF5C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0015CFC0()
{
    sub_00073780((int)DAT_0042EF5C, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "TargetModeLockForwardSpeed"
    sub_00073780((int)DAT_0042EF44, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "FollowForwardButtonTime"
    sub_00073780((int)DAT_0042EF34, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "FollowMinSpeed"
    sub_00073780((int)DAT_0042EF28, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "MaxHeight"
    sub_00073780((int)DAT_0042EF1C, 2, 0, 0, 0x104, 0, 0, 0, 0);   // "snapObject"
}
