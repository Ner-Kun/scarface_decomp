// verify: python portal/verify.py reports/to_submit/pc_004E84C0.cpp --va 0x004E84C0 --bin pc --match sub_004E84C0
// bin: pc
// va: 0x004E84C0
// what: Returns the member at +0x80 when bit mask 0x1 is set in the flags at +0x8A, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004E84C0
{
public:
    char m_Pad00[0x80];
    int m_Field80;
    char m_Pad84[0x4];
    int m_Field88;
    int sub_004E84C0();
};

int Class_004E84C0::sub_004E84C0()
{
    if (m_Field88 & 0x10000) {
        return m_Field80;
    }
    return 0;
}
