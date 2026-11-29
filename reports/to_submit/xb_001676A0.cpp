// verify: python portal/verify.py reports/to_submit/xb_001676A0.cpp --va 0x001676A0 --bin xb --match 'sub_001676A0@Class_001676A0'
// bin: xb
// va: 0x001676A0
// what: Hands the value at +0x2AC to 0x2AC90 and returns its answer.
// unit: twin of 0x000704E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_0002AC90(int handle);

class Class_001676A0
{
public:
    int sub_001676A0();
    char m_pad00[0x2AC];
    int m_Field2AC;              // +0x2AC
};

int Class_001676A0::sub_001676A0()
{
    int handle = m_Field2AC;
    return sub_0002AC90(handle);
}
