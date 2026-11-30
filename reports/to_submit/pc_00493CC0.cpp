// verify: python portal/verify.py reports/to_submit/pc_00493CC0.cpp --va 0x00493CC0 --bin pc --match 'trace' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00493CC0
// what: Script command trace: stores argument 1 as true / false at +0x08 of the object in 0x47AAA8 and prints one of two texts (0x6F9C0) by it.
// how: twin
// unit: same source as xb 0x00071B50 (xb_00071B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

inline bool ToBool(const char* text)
{
    return sub_004C05C0(text);
}

struct Class_00816680
{
    char m_pad00[0x08];
    bool m_Field08;   // +0x08
};
extern "C" Class_00816680* DAT_00816680;
extern "C" void __cdecl sub_004918E0(const char* format, ...);
extern "C" char DAT_0073A2C4[];
extern "C" char DAT_0073A2D8[];
extern "C" char DAT_0073A2E0[];

namespace Script {

void __cdecl trace(void* object, int argc, const char** argv)
{
    DAT_00816680->m_Field08 = ToBool(argv[1]);
    sub_004918E0(DAT_0073A2C4, DAT_00816680->m_Field08 ? DAT_0073A2E0 : DAT_0073A2D8);
}

}
