// verify: python portal/verify.py reports/to_submit/pc_00492FE0.cpp --va 0x00492FE0 --bin pc --match 'strcmp' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00492FE0
// what: Script command strcmp: compares arguments 1 and 2 (the compiler's own in-line string compare).
// how: twin
// unit: same source as xb 0x00070EA0 (xb_00070EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int strcmp(const char*, const char*);
#pragma intrinsic(strcmp)

namespace Script {

int __cdecl strcmp(void* object, int argc, const char** argv)
{
    return ::strcmp(argv[1], argv[2]);
}

}
