// verify: python portal/verify.py reports/to_submit/xb_000778A0.cpp --va 0x000778A0 --bin xb --match 'sub_000778A0'
// bin: xb
// va: 0x000778A0
// what: Returns the value at +0x10 three pointers down from the global 0x480FA8 (+0x10, then +0x20); 0 when a link is missing.
// unit: twin of 0x001D99F0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Leaf_000778A0
{
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

struct Node_000778A0
{
    int Get()
    {
        if (m_Field20) {
            return m_Field20->m_Field10;
        }
        return 0;
    }
    char m_pad00[0x20];
    Leaf_000778A0* m_Field20;    // +0x20
};

struct Root_000778A0
{
    int Get()
    {
        int result = 0;
        if (m_Field10) {
            result = m_Field10->Get();
        }
        return result;
    }
    char m_pad00[0x10];
    Node_000778A0* m_Field10;    // +0x10
};

extern "C" Root_000778A0* DAT_00480FA8;

int __cdecl sub_000778A0()
{
    return DAT_00480FA8->Get();
}
