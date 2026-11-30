// verify: python portal/verify.py reports/to_submit/pc_0042D8C0.cpp --va 0x0042D8C0 --bin pc --match 'sub_0042D8C0'
// bin: pc
// va: 0x0042D8C0
// what: Stores a byte at +0x28 of the entry with the given one-byte index in the table the global 0x47151C points to.
// how: twin
// unit: byte twin of xb 0x0001EDF0 (xb_0001EDF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_0042D8C0
{
    char m_pad00[0x28];
    unsigned char m_Field28;     // +0x28
};

struct Table_0042D8C0
{
    Entry_0042D8C0** m_Entries;  // +0x00
};

extern "C" Table_0042D8C0* DAT_0080A2A0;

void __cdecl sub_0042D8C0(unsigned char index, unsigned char value)
{
    DAT_0080A2A0->m_Entries[index]->m_Field28 = value;
}
