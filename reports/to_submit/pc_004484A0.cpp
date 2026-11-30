// verify: python portal/verify.py reports/to_submit/pc_004484A0.cpp --va 0x004484A0 --bin pc --match 'OptionManager_GetInvertStatus'
// bin: pc
// va: 0x004484A0
// what: Script command OptionManager_GetInvertStatus: returns the flag 0x47451A for "InvertY", the flag 0x47451B for "InvertX", else true.
// how: twin
// unit: same source as xb 0x0002EB50 (xb_0002EB50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int strcmp(const char* a, const char* b);
#pragma intrinsic(strcmp)
extern "C" bool DAT_0080F652;
extern "C" bool DAT_0080F653;

namespace Script {

bool __cdecl OptionManager_GetInvertStatus(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    if (strcmp(name, "InvertY") == 0) {
        return DAT_0080F652;
    }
    if (strcmp(name, "InvertX") == 0) {
        return DAT_0080F653;
    }
    return true;
}

}
