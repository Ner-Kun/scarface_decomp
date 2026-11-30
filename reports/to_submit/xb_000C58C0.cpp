// verify: python portal/verify.py reports/to_submit/xb_000C58C0.cpp --va 0x000C58C0 --bin xb --match 'sub_000C58C0@Class_000C58C0'
// bin: xb
// va: 0x000C58C0
// what: Returns bit 0 of the flags byte at +0x6C of the entry with the given index in the table of 0x70-byte entries at +0x08.
// unit: twin of 0x000C5940 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_000C58C0
{
    char m_pad00[0x6C];
    unsigned char m_Flag0 : 1;   // +0x6C
    char m_pad6D[3];
};

class Class_000C58C0
{
public:
    bool sub_000C58C0(int index);
    char m_pad00[0x08];
    Entry_000C58C0* m_Field08;   // +0x08
};

bool Class_000C58C0::sub_000C58C0(int index)
{
    return m_Field08[index].m_Flag0;
}
