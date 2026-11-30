// verify: python portal/verify.py reports/to_submit/xb_001D6C70.cpp --va 0x001D6C70 --bin xb --match 'SoundSetTimeOfDayParams'
// bin: xb
// va: 0x001D6C70
// what: Script command SoundSetTimeOfDayParams: converts arguments 1 to 4 to numbers into a four-word block and hands its address to 0x1D5B40.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
struct Class_001D5B40_Params
{
    int m_Field00;
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

extern "C" void __cdecl sub_001D5B40(Class_001D5B40_Params* params);

namespace Script {

void __cdecl SoundSetTimeOfDayParams(void* object, int argc, const char** argv)
{
    Class_001D5B40_Params params;
    params.m_Field00 = sub_002FC43E(argv[1]);
    params.m_Field04 = sub_002FC43E(argv[2]);
    params.m_Field08 = sub_002FC43E(argv[3]);
    params.m_Field0C = sub_002FC43E(argv[4]);
    sub_001D5B40(&params);
}

}
