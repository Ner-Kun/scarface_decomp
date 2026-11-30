// verify: python portal/verify.py reports/to_submit/xb_00058920.cpp --va 0x00058920 --bin xb --match 'sub_00058920@Class_00058920'
// bin: xb
// va: 0x00058920
// what: Returns how many 48-byte entries the list at +0x58..+0x5C holds.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Entry_00058920
{
    char m_pad00[0x30];
};

class Class_00058920
{
public:
    int sub_00058920();
    char m_pad00[0x58];
    Entry_00058920* m_Begin;     // +0x58
    Entry_00058920* m_End;       // +0x5C
};

int Class_00058920::sub_00058920()
{
    return m_End - m_Begin;
}
