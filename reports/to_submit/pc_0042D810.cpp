// verify: python portal/verify.py reports/to_submit/pc_0042D810.cpp --va 0x0042D810 --bin pc --match 'sub_0042D810'
// bin: pc
// va: 0x0042D810
// what: Returns the number at +0x24 of the entry with the given one-byte index in the table the global 0x47151C points to.
// how: twin
// unit: byte twin of xb 0x0001ED40 (xb_0001ED40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_0042D810
{
    char m_pad00[0x24];
    float m_Field24;             // +0x24
};

struct Table_0042D810
{
    Entry_0042D810** m_Entries;  // +0x00
};

extern "C" Table_0042D810* DAT_0080A2A0;

float __cdecl sub_0042D810(unsigned char index)
{
    return DAT_0080A2A0->m_Entries[index]->m_Field24;
}
