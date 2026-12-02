// verify: python portal/verify.py reports/to_submit/pc_0064A050.cpp --va 0x0064A050 --bin pc --match sub_0064A050
// bin: pc
// va: 0x0064A050
// what: Stores its one-byte argument in the member at +0x13C.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0064A050
{
public:
    char m_Pad00[0x13C];
    bool m_Field13C;
    void sub_0064A050(bool value);
};

void Class_0064A050::sub_0064A050(bool value)
{
    m_Field13C = value;
}
