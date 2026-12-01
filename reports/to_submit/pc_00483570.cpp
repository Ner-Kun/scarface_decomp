// verify: python portal/verify.py reports/to_submit/pc_00483570.cpp --va 0x00483570 --bin pc --match 'sub_00483570@Class_00483570' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483570
// what: Returns bit 0 of the flags byte at +0x6C of the entry with the given index in the table of 0x70-byte entries at +0x08.
// how: twin
// unit: same source as xb 0x000C58C0 (xb_000C58C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_00483570
{
    char m_pad00[0x6C];
    unsigned char m_Flag0 : 1;   // +0x6C
    char m_pad6D[3];
};

class Class_00483570
{
public:
    bool sub_00483570(int index);
    char m_pad00[0x08];
    Entry_00483570* m_Field08;   // +0x08
};

bool Class_00483570::sub_00483570(int index)
{
    return m_Field08[index].m_Flag0;
}
