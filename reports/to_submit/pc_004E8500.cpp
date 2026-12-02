// verify: python portal/verify.py reports/to_submit/pc_004E8500.cpp --va 0x004E8500 --bin pc --match sub_004E8500
// bin: pc
// va: 0x004E8500
// what: Returns the member at +0x84 when bit mask 0x1 is set in the flags at +0x8A, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004E8500
{
public:
    char m_Pad00[0x84];
    int m_Field84;
    int m_Field88;
    int sub_004E8500();
};

int Class_004E8500::sub_004E8500()
{
    if (m_Field88 & 0x10000) {
        return m_Field84;
    }
    return 0;
}
