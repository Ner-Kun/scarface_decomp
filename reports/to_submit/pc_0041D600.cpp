// verify: python portal/verify.py reports/to_submit/pc_0041D600.cpp --va 0x0041D600 --bin pc --match 'sub_0041D600@Class_0041D600'
// bin: pc
// va: 0x0041D600
// what: Returns the byte at +0x01 of the entry with the given index (0 to 3) in the table of 16-byte entries at +0x40; false when out of range.
// how: twin
// unit: byte twin of xb 0x000E8AB0 (xb_000E8AB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_0041D600
{
    char m_Field00;
    bool m_Field01;              // +0x01
    char m_pad02[0x0E];
};

class Class_0041D600
{
public:
    bool sub_0041D600(int index);
    char m_pad00[0x40];
    Entry_0041D600 m_Field40[4]; // +0x40
};

bool Class_0041D600::sub_0041D600(int index)
{
    if (index < 0 || index >= 4) {
        return false;
    }
    return m_Field40[index].m_Field01;
}
