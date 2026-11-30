// verify: python portal/verify.py reports/to_submit/pc_00642580.cpp --va 0x00642580 --bin pc --match 'MGM_SetMetaGameStuffEnabled'
// bin: pc
// va: 0x00642580
// what: Script command MGM_SetMetaGameStuffEnabled: turns argument 1 into true / false and hands it to 0x21FD00 and 0x1DE9C0.
// how: twin
// unit: same source as xb 0x00222E40 (xb_00222E40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" void __cdecl sub_0063F440(bool value);
extern "C" void __cdecl sub_005F7D30(bool value);

namespace Script {

void __cdecl MGM_SetMetaGameStuffEnabled(void* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[1]);
    sub_0063F440(value);
    sub_005F7D30(value);
}

}
