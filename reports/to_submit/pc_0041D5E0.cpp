// verify: python portal/verify.py reports/to_submit/pc_0041D5E0.cpp --va 0x0041D5E0 --bin pc --match 'sub_0041D5E0@Class_0041D5E0'
// bin: pc
// va: 0x0041D5E0
// what: Returns the first byte of the 16-byte entry (index + 4) counted from the start of the object, for index 0 to 3; false when out of range.
// how: twin
// unit: byte twin of xb 0x000E8A90 (xb_000E8A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_0041D5E0
{
    bool m_Field00;              // +0x00
    char m_pad01[0x0F];
};

class Class_0041D5E0
{
public:
    bool sub_0041D5E0(int index);
    Entry_0041D5E0 m_Entries[8]; // +0x00 (the function reads entries 4 to 7: +0x40 on)
};

bool Class_0041D5E0::sub_0041D5E0(int index)
{
    if (index < 0 || index >= 4) {
        return false;
    }
    return m_Entries[index + 4].m_Field00;
}
