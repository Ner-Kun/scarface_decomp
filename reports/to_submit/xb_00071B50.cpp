// verify: python portal/verify.py reports/to_submit/xb_00071B50.cpp --va 0x00071B50 --bin xb --match 'trace'
// bin: xb
// va: 0x00071B50
// what: Script command trace: stores argument 1 as true / false at +0x08 of the object in 0x47AAA8 and prints one of two texts (0x6F9C0) by it.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

inline bool ToBool(const char* text)
{
    return sub_00099BC0(text);
}

struct Class_0047AAA8
{
    char m_pad00[0x08];
    bool m_Field08;   // +0x08
};
extern "C" Class_0047AAA8* DAT_0047AAA8;
extern "C" void __cdecl sub_0006F9C0(const char* format, ...);
extern "C" char DAT_003A2A1C[];
extern "C" char DAT_003A2A30[];
extern "C" char DAT_003A2A38[];

namespace Script {

void __cdecl trace(void* object, int argc, const char** argv)
{
    DAT_0047AAA8->m_Field08 = ToBool(argv[1]);
    sub_0006F9C0(DAT_003A2A1C, DAT_0047AAA8->m_Field08 ? DAT_003A2A38 : DAT_003A2A30);
}

}
