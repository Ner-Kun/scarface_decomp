// verify: python portal/verify.py reports/to_submit/pc_005D2AE0.cpp --va 0x005D2AE0 --bin pc --match 'HUDTapePlayer_SetShuffle'
// bin: pc
// va: 0x005D2AE0
// what: Script command HUDTapePlayer_SetShuffle: hands whether argument 1 is a non-zero number to 0x1A1020.
// unit: same class as its Xbox twin xb 0x001BE5C0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" void __cdecl sub_005CD9D0(bool value);

namespace Script {

void __cdecl HUDTapePlayer_SetShuffle(void* object, int argc, const char** argv)
{
    bool value = atoi(argv[1]) != 0;
    sub_005CD9D0(value);
}

}
