// verify: python portal/verify.py reports/to_submit/xb_001BE5C0.cpp --va 0x001BE5C0 --bin xb --match 'HUDTapePlayer_SetShuffle'
// bin: xb
// va: 0x001BE5C0
// what: Script command HUDTapePlayer_SetShuffle: hands whether argument 1 is a non-zero number to 0x1A1020.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void __cdecl sub_001A1020(bool value);

namespace Script {

void __cdecl HUDTapePlayer_SetShuffle(void* object, int argc, const char** argv)
{
    bool value = sub_002FC43E(argv[1]) != 0;
    sub_001A1020(value);
}

}
