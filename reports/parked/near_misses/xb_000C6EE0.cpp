// bin: xb
// va: 0x000C6EE0
// what: Stores two values in the second and third fields of the 12-byte entry with the given index.
// unit: twin of 0x000C6EC0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000C6EE0
{
public:
    struct Entry
    {
        int m_Field00;           // +0x00
        int m_Field04;           // +0x04
        int m_Field08;           // +0x08
    };

    void sub_000C6EE0(int index, int a, int b);
    Entry m_Entries[1];          // +0x00
};

void Class_000C6EE0::sub_000C6EE0(int index, int a, int b)
{
    m_Entries[index].m_Field04 = a;
    m_Entries[index].m_Field08 = b;
}
