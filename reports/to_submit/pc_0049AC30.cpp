// verify: python portal/verify.py reports/to_submit/pc_0049AC30.cpp --va 0x0049AC30 --bin pc --match sub_0049AC30
// bin: pc
// va: 0x0049AC30
// what: Follows the global root through +0x10 and +0x68 and returns the value at +0x10 there, or 0 when a link is null.
// unit: same class as its Xbox twin xb 0x000778A0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

struct Leaf_0049AC30
{
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

struct Node_0049AC30
{
    int Get()
    {
        if (m_Field68) {
            return m_Field68->m_Field10;
        }
        return 0;
    }
    char m_pad00[0x68];
    Leaf_0049AC30* m_Field68;    // +0x68
};

struct Root_0049AC30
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
    Node_0049AC30* m_Field10;    // +0x10
};

extern "C" Root_0049AC30* DAT_0081CBF8;

int __cdecl sub_0049AC30()
{
    return DAT_0081CBF8->Get();
}
