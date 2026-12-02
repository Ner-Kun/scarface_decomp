// verify: python portal/verify.py reports/to_submit/pc_0064DA30.cpp --va 0x0064DA30 --bin pc --match sub_0064DA30
// bin: pc
// va: 0x0064DA30
// what: Calls 0x006540E0 on the object the member at +0x20 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0064DA30_Target
{
public:
    void sub_006540E0();
};

class Class_0064DA30
{
public:
    char m_Pad00[0x20];
    Class_0064DA30_Target* m_Field20;
    void sub_0064DA30();
};

void Class_0064DA30::sub_0064DA30()
{
    m_Field20->sub_006540E0();
}
