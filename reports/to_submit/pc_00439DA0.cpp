// verify: python portal/verify.py reports/to_submit/pc_00439DA0.cpp --va 0x00439DA0 --bin pc --match 'TBE_To_Text'
// bin: pc
// va: 0x00439DA0
// what: Script command TBE_To_Text: reads argument 1 into a 1024-byte buffer (0x23D40), converts it into the 512-byte text at 0x467C20 (0x24B950) and returns that.
// how: twin
// unit: same source as xb 0x00024C50 (xb_00024C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00438DB0(const char* name, char* buffer, int size);
extern "C" void __cdecl sub_00676350(const char* from, char* to, int size);
extern "C" char DAT_007FCBC8[];

namespace Script {

const char* __cdecl TBE_To_Text(void* object, int argc, const char** argv)
{
    char buffer[0x400];
    sub_00438DB0(argv[1], buffer, 0x400);
    sub_00676350(buffer, DAT_007FCBC8, 0x200);
    return DAT_007FCBC8;
}

}
