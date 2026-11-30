// verify: python portal/verify.py reports/to_submit/xb_000E8A90.cpp --va 0x000E8A90 --bin xb --match 'sub_000E8A90@Class_000E8A90'
// bin: xb
// va: 0x000E8A90
// what: Returns the first byte of the 16-byte entry (index + 4) counted from the start of the object, for index 0 to 3; false when out of range.
// unit: twin of 0x000E8AB0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_000E8A90
{
    bool m_Field00;              // +0x00
    char m_pad01[0x0F];
};

class Class_000E8A90
{
public:
    bool sub_000E8A90(int index);
    Entry_000E8A90 m_Entries[8]; // +0x00 (the function reads entries 4 to 7: +0x40 on)
};

bool Class_000E8A90::sub_000E8A90(int index)
{
    if (index < 0 || index >= 4) {
        return false;
    }
    return m_Entries[index + 4].m_Field00;
}
