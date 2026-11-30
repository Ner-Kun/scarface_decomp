// verify: python portal/verify.py reports/to_submit/xb_000E8A30.cpp --va 0x000E8A30 --bin xb --match 'sub_000E8A30@Class_000E8A30'
// bin: xb
// va: 0x000E8A30
// what: Returns the address of the entry with the given index (0 to 3) in the table of 16-byte entries at +0x34; 0 when out of range.
// unit: twin of 0x000E8AB0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_000E8A30
{
    char m_pad00[0x10];
};

class Class_000E8A30
{
public:
    Entry_000E8A30* sub_000E8A30(int index);
    char m_pad00[0x34];
    Entry_000E8A30 m_Field34[4]; // +0x34
};

Entry_000E8A30* Class_000E8A30::sub_000E8A30(int index)
{
    if (index < 0 || index >= 4) {
        return 0;
    }
    return &m_Field34[index];
}
