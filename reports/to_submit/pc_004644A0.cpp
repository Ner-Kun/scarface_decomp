// verify: python portal/verify.py reports/to_submit/pc_004644A0.cpp --va 0x004644A0 --bin pc --match 'sub_004644A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004644A0
// unit: same source as xb 0x00049AE0 (sub_00049AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004644A0 (0x00049AE0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00467700(int);
};

extern "C" int DAT_008111D0;

bool __cdecl sub_004644A0(int a1)
{
    return ((Object*)DAT_008111D0)->sub_00467700(0) >= a1;
}
