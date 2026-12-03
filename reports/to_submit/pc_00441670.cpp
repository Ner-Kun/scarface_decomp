// verify: python portal/verify.py reports/to_submit/pc_00441670.cpp --va 0x00441670 --bin pc --match 'CallAnyNISChangeCounter'
// bin: pc
// va: 0x00441670
// what: Script command CallAnyNISChangeCounter: adds the number in its text argument to the counter at +0x278 of the object at 0x4870D0 and hands the sum to 0xCBCF0.
// unit: same class as its Xbox twin xb 0x000CEDB0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);     // text to number

class Class_0043E1D0
{
public:
    void sub_0043E1D0(int value);
    char m_pad00[0x278];
    int m_Field278;              // +0x278
};

extern "C" Class_0043E1D0* DAT_0080ECF4;

namespace Script {

void __cdecl CallAnyNISChangeCounter(int a1, int argc, const char** argv)
{
    int change = atoi(argv[1]);
    DAT_0080ECF4->sub_0043E1D0(DAT_0080ECF4->m_Field278 + change);
}

}
