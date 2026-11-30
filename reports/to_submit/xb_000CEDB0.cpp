// verify: python portal/verify.py reports/to_submit/xb_000CEDB0.cpp --va 0x000CEDB0 --bin xb --match 'CallAnyNISChangeCounter'
// bin: xb
// va: 0x000CEDB0
// what: Script command CallAnyNISChangeCounter: adds the number in its text argument to the counter at +0x278 of the object at 0x4870D0 and hands the sum to 0xCBCF0.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FC43E(const char* text);     // text to number

class Class_000CBCF0
{
public:
    void sub_000CBCF0(int value);
    char m_pad00[0x278];
    int m_Field278;              // +0x278
};

extern "C" Class_000CBCF0* DAT_004870D0;

namespace Script {

void __cdecl CallAnyNISChangeCounter(int a1, int argc, const char** argv)
{
    int change = sub_002FC43E(argv[1]);
    DAT_004870D0->sub_000CBCF0(DAT_004870D0->m_Field278 + change);
}

}
