// verify: python portal/verify.py reports/to_submit/xb_000CBCC0.cpp --va 0x000CBCC0 --bin xb --match 'sub_000CBCC0@Class_000CBCC0'
// bin: xb
// va: 0x000CBCC0
// what: Frees what +0x284 points to (0x2445E0), if anything, and clears the pointer.
// unit: twin of 0x000B95E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_002445E0(int p);

class Class_000CBCC0
{
public:
    void sub_000CBCC0();
    char m_pad00[0x284];
    int m_Field284;              // +0x284
};

void Class_000CBCC0::sub_000CBCC0()
{
    if (m_Field284) {
        sub_002445E0(m_Field284);
        m_Field284 = 0;
    }
}
