// verify: python portal/verify.py reports/to_submit/pc_0041D580.cpp --va 0x0041D580 --bin pc --match 'sub_0041D580@Class_0041D580'
// bin: pc
// va: 0x0041D580
// what: Returns the address of the entry with the given index (0 to 3) in the table of 16-byte entries at +0x34; 0 when out of range.
// how: twin
// unit: byte twin of xb 0x000E8A30 (xb_000E8A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_0041D580
{
    char m_pad00[0x10];
};

class Class_0041D580
{
public:
    Entry_0041D580* sub_0041D580(int index);
    char m_pad00[0x34];
    Entry_0041D580 m_Field34[4]; // +0x34
};

Entry_0041D580* Class_0041D580::sub_0041D580(int index)
{
    if (index < 0 || index >= 4) {
        return 0;
    }
    return &m_Field34[index];
}
