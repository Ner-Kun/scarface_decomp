// verify: python portal/verify.py reports/to_submit/pc_00489F10.cpp --va 0x00489F10 --bin pc --match 'ReExecScript' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00489F10
// what: Script command ReExecScript: copies argument 1 into a 256-byte buffer and returns what 0x67550 answers for it.
// how: twin
// unit: same source as xb 0x00068A30 (xb_00068A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char* strcpy(char*, const char*);
#pragma intrinsic(strcpy)

extern "C" bool __cdecl sub_004888B0(const char* name);

namespace Script {

bool __cdecl ReExecScript(void* object, int argc, const char** argv)
{
    char name[256];
    strcpy(name, argv[1]);
    return sub_004888B0(name);
}

}
