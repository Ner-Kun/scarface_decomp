// verify: python portal/verify.py reports/to_submit/pc_006425C0.cpp --va 0x006425C0 --bin pc --match 'MGM_SetIgnoreNPCModifier'
// bin: pc
// va: 0x006425C0
// what: Script command MGM_SetIgnoreNPCModifier: turns its text argument into true or false (0x99BC0) and hands it to 0x21FD80.
// how: twin
// unit: same source as xb 0x00222E80 (xb_00222E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" void __cdecl sub_0063F4C0(bool value);

namespace Script {

void __cdecl MGM_SetIgnoreNPCModifier(int a1, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[1]);
    sub_0063F4C0(value);
}

}
