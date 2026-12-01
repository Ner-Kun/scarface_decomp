// verify: python portal/verify.py reports/to_submit/pc_00493C30.cpp --va 0x00493C30 --bin pc --match 'expandEscape' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00493C30
// what: Script command expandEscape: takes a buffer of twice the length of argument 1 plus one (0x694E0), expands the text into it (0x75980), returns it.
// how: twin
// unit: same source as xb 0x00071AC0 (xb_00071AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)

extern "C" char* __cdecl sub_0048AA00(unsigned int size);
extern "C" void __cdecl sub_00497C20(char* to, const char* from);

namespace Script {

const char* __cdecl expandEscape(void* object, int argc, const char** argv)
{
    char* buffer = sub_0048AA00(strlen(argv[1]) * 2 + 1);
    sub_00497C20(buffer, argv[1]);
    return buffer;
}

}
