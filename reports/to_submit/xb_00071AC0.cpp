// verify: python portal/verify.py reports/to_submit/xb_00071AC0.cpp --va 0x00071AC0 --bin xb --match 'expandEscape'
// bin: xb
// va: 0x00071AC0
// what: Script command expandEscape: takes a buffer of twice the length of argument 1 plus one (0x694E0), expands the text into it (0x75980), returns it.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)

extern "C" char* __cdecl sub_000694E0(unsigned int size);
extern "C" void __cdecl sub_00075980(char* to, const char* from);

namespace Script {

const char* __cdecl expandEscape(void* object, int argc, const char** argv)
{
    char* buffer = sub_000694E0(strlen(argv[1]) * 2 + 1);
    sub_00075980(buffer, argv[1]);
    return buffer;
}

}
