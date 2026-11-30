// verify: python portal/verify.py reports/to_submit/xb_001E7000.cpp --va 0x001E7000 --bin xb --match 'sub_001E7000'
// bin: xb
// va: 0x001E7000
// what: Registers 8 script fields (0x73780): initialActivity, useNearestAttractPoint, isStaffMember, moveToAndUseNearestAttractPoint, isSticky, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043CDB8[];
extern "C" char DAT_0043CDC8[];
extern "C" char DAT_0043CDD8[];
extern "C" char DAT_0043CDE8[];
extern "C" char DAT_0043CDF4[];
extern "C" char DAT_0043CE14[];
extern "C" char DAT_0043CE24[];
extern "C" char DAT_0043CE3C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001E7000()
{
    sub_00073780((int)DAT_0043CE3C, 8, 0, 0, 0x1f4, 0, 0, 0, 0);   // "initialActivity"
    sub_00073780((int)DAT_0043CE24, 4, 0, 0, 0x204, 0, 0, 0, 0);   // "useNearestAttractPoint"
    sub_00073780((int)DAT_0043CE14, 4, 0, 0, 0x207, 0, 0, 0, 0);   // "isStaffMember"
    sub_00073780((int)DAT_0043CDF4, 4, 0, 0, 0x205, 0, 0, 0, 0);   // "moveToAndUseNearestAttractPoint"
    sub_00073780((int)DAT_0043CDE8, 4, 0, 0, 0x206, 0, 0, 0, 0);   // "isSticky"
    sub_00073780((int)DAT_0043CDD8, 6, 0, 0, 0x1f8, 0, 0, 0, 0);   // "respawnDistance"
    sub_00073780((int)DAT_0043CDC8, 6, 0, 0, 0x1fc, 0, 0, 0, 0);   // "deleteAtRange"
    sub_00073780((int)DAT_0043CDB8, 6, 0, 0, 0x200, 0, 0, 0, 0);   // "maximumAPRange"
}
