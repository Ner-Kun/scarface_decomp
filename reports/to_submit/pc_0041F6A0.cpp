// verify: python portal/verify.py reports/to_submit/pc_0041F6A0.cpp --va 0x0041F6A0 --bin pc --match 'LOSSetBehaviourTypeGroup'
// bin: pc
// va: 0x0041F6A0
// what: Script command LOSSetBehaviourTypeGroup: turns its text argument into a 64-bit value (0x13060) and hands it to 0x179A0.
// how: twin
// unit: same source as xb 0x00011180 (xb_00011180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" __int64 __cdecl sub_004216C0(const char* text);
extern "C" void __cdecl sub_004260A0(__int64 value);

namespace Script {

void __cdecl LOSSetBehaviourTypeGroup(int a1, int argc, const char** argv)
{
    sub_004260A0(sub_004216C0(argv[1]));
}

}
