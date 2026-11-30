// verify: python portal/verify.py reports/to_submit/xb_00071B00.cpp --va 0x00071B00 --bin xb --match 'collapseEscape'
// bin: xb
// va: 0x00071B00
// what: Script command collapseEscape: copies argument 1 into a new buffer (0x694E0), collapses its escapes (0x75BB0) and returns it.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
#pragma intrinsic(strlen, strcpy)

extern "C" char* __cdecl sub_000694E0(unsigned int size);
extern "C" void __cdecl sub_00075BB0(char* text);

namespace Script {

const char* __cdecl collapseEscape(void* object, int argc, const char** argv)
{
    char* buffer = sub_000694E0(strlen(argv[1]) + 1);
    strcpy(buffer, argv[1]);
    sub_00075BB0(buffer);
    return buffer;
}

}
