// verify: python portal/verify.py reports/to_submit/xb_00068A30.cpp --va 0x00068A30 --bin xb --match 'ReExecScript'
// bin: xb
// va: 0x00068A30
// what: Script command ReExecScript: copies argument 1 into a 256-byte buffer and returns what 0x67550 answers for it.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char* strcpy(char*, const char*);
#pragma intrinsic(strcpy)

extern "C" bool __cdecl sub_00067550(const char* name);

namespace Script {

bool __cdecl ReExecScript(void* object, int argc, const char** argv)
{
    char name[256];
    strcpy(name, argv[1]);
    return sub_00067550(name);
}

}
