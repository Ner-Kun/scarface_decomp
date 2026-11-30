// verify: python portal/verify.py reports/to_submit/xb_000E8AB0.cpp --va 0x000E8AB0 --bin xb --match 'sub_000E8AB0@Class_000E8AB0'
// bin: xb
// va: 0x000E8AB0
// what: Returns the byte at +0x01 of the entry with the given index (0 to 3) in the table of 16-byte entries at +0x40; false when out of range.
// unit: twin of 0x000120F0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_000E8AB0
{
    char m_Field00;
    bool m_Field01;              // +0x01
    char m_pad02[0x0E];
};

class Class_000E8AB0
{
public:
    bool sub_000E8AB0(int index);
    char m_pad00[0x40];
    Entry_000E8AB0 m_Field40[4]; // +0x40
};

bool Class_000E8AB0::sub_000E8AB0(int index)
{
    if (index < 0 || index >= 4) {
        return false;
    }
    return m_Field40[index].m_Field01;
}
