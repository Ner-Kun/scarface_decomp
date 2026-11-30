// verify: python portal/verify.py reports/to_submit/pc_00448480.cpp --va 0x00448480 --bin pc --match 'OptionManager_GetMemoryMode'
// bin: pc
// va: 0x00448480
// what: Script command OptionManager_GetMemoryMode: returns one of three texts by the mode at the global 0x474738 (0, 1, anything else).
// how: twin
// unit: byte twin of xb 0x0002EB30 (xb_0002EB30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int DAT_0080F870;
extern "C" char DAT_00737360[];
extern "C" char DAT_00737350[];
extern "C" char DAT_0072FC64[];

namespace Script {

const char* __cdecl OptionManager_GetMemoryMode()
{
    int mode = DAT_0080F870;
    if (mode == 0) {
        return DAT_00737360;
    }
    return mode == 1 ? DAT_00737350 : DAT_0072FC64;
}

}
