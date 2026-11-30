// bin: xb
// va: 0x000D9830
// what: Script command SetMaxNPCTwoHandedWeaponUpperBodyTwistAngles: stores arguments 1 and 2, times the constant at 0x3A00FC, and the cosine of each.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double cos(double);
#pragma intrinsic(cos)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" float DAT_003A00FC;
extern "C" float DAT_00424F88;
extern "C" float DAT_00487614;
extern "C" float DAT_00424F84;
extern "C" float DAT_00487610;

namespace Script {

void __cdecl SetMaxNPCTwoHandedWeaponUpperBodyTwistAngles(void* object, int argc, const char** argv)
{
    DAT_00424F88 = (float)(sub_00099E50(argv[1]) * DAT_003A00FC);
    DAT_00487614 = (float)cos(DAT_00424F88);
    DAT_00424F84 = (float)(sub_00099E50(argv[2]) * DAT_003A00FC);
    DAT_00487610 = (float)cos(DAT_00424F84);
}

}
