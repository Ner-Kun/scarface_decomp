// verify: python portal/verify.py reports/to_submit/xb_0002EB50.cpp --va 0x0002EB50 --bin xb --match 'OptionManager_GetInvertStatus'
// bin: xb
// va: 0x0002EB50
// what: Script command OptionManager_GetInvertStatus: returns the flag 0x47451A for "InvertY", the flag 0x47451B for "InvertX", else true.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int strcmp(const char* a, const char* b);
#pragma intrinsic(strcmp)
extern "C" bool DAT_0047451A;
extern "C" bool DAT_0047451B;

namespace Script {

bool __cdecl OptionManager_GetInvertStatus(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    if (strcmp(name, "InvertY") == 0) {
        return DAT_0047451A;
    }
    if (strcmp(name, "InvertX") == 0) {
        return DAT_0047451B;
    }
    return true;
}

}
