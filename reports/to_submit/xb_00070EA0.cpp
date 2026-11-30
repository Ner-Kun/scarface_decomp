// verify: python portal/verify.py reports/to_submit/xb_00070EA0.cpp --va 0x00070EA0 --bin xb --match 'strcmp'
// bin: xb
// va: 0x00070EA0
// what: Script command strcmp: compares arguments 1 and 2 (the compiler's own in-line string compare).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int strcmp(const char*, const char*);
#pragma intrinsic(strcmp)

namespace Script {

int __cdecl strcmp(void* object, int argc, const char** argv)
{
    return ::strcmp(argv[1], argv[2]);
}

}
