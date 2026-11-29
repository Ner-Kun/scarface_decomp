// verify: python portal/verify.py reports/to_submit/xb_0001ED40.cpp --va 0x0001ED40 --bin xb --match 'sub_0001ED40'
// bin: xb
// va: 0x0001ED40
// what: Returns the number at +0x24 of the entry with the given one-byte index in the table the global 0x47151C points to.
// unit: twin of 0x0001ED20 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_0001ED40
{
    char m_pad00[0x24];
    float m_Field24;             // +0x24
};

struct Table_0001ED40
{
    Entry_0001ED40** m_Entries;  // +0x00
};

extern "C" Table_0001ED40* DAT_0047151C;

float __cdecl sub_0001ED40(unsigned char index)
{
    return DAT_0047151C->m_Entries[index]->m_Field24;
}
