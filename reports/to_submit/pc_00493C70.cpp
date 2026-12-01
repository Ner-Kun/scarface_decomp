// verify: python portal/verify.py reports/to_submit/pc_00493C70.cpp --va 0x00493C70 --bin pc --match 'collapseEscape' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00493C70
// what: Script command collapseEscape: copies argument 1 into a new buffer (0x694E0), collapses its escapes (0x75BB0) and returns it.
// how: twin
// unit: same source as xb 0x00071B00 (xb_00071B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" unsigned int strlen(const char*);
extern "C" char* strcpy(char*, const char*);
#pragma intrinsic(strlen, strcpy)

extern "C" char* __cdecl sub_0048AA00(unsigned int size);
extern "C" void __cdecl sub_00497E60(char* text);

namespace Script {

const char* __cdecl collapseEscape(void* object, int argc, const char** argv)
{
    char* buffer = sub_0048AA00(strlen(argv[1]) + 1);
    strcpy(buffer, argv[1]);
    sub_00497E60(buffer);
    return buffer;
}

}
