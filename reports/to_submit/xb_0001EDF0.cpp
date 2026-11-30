// verify: python portal/verify.py reports/to_submit/xb_0001EDF0.cpp --va 0x0001EDF0 --bin xb --match 'sub_0001EDF0'
// bin: xb
// va: 0x0001EDF0
// what: Stores a byte at +0x28 of the entry with the given one-byte index in the table the global 0x47151C points to.
// unit: twin of 0x00012420 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_0001EDF0
{
    char m_pad00[0x28];
    unsigned char m_Field28;     // +0x28
};

struct Table_0001EDF0
{
    Entry_0001EDF0** m_Entries;  // +0x00
};

extern "C" Table_0001EDF0* DAT_0047151C;

void __cdecl sub_0001EDF0(unsigned char index, unsigned char value)
{
    DAT_0047151C->m_Entries[index]->m_Field28 = value;
}
