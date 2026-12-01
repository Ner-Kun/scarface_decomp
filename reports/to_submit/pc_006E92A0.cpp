// verify: python portal/verify.py reports/to_submit/pc_006E92A0.cpp --va 0x006E92A0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E92A0
// what: Looks a key up in an open-addressed hash table, stepping through the slots until it finds the key or an empty one, and returns what is stored there.
// how: twin
// unit: same source as xb 0x002422C0 (xb_002422C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

// A table of values by key: values and keys side by side, size a power of two.
struct HashTable
{
    void** m_Values;          // +0x00
    unsigned int* m_Keys;     // +0x04
    int m_Deleted;            // +0x08: its address marks a removed entry
    unsigned short m_Size;    // +0x0C
};

// A search through a HashTable.
class HashFinder
{
public:
    void* sub_006E92A0(unsigned int key);
    HashTable* m_Table;       // +0x00
    unsigned int m_Key;       // +0x04
    unsigned int m_Index;     // +0x08
    unsigned int m_Step;      // +0x0C
};

void* HashFinder::sub_006E92A0(unsigned int key)
{
    unsigned int probes = 0;
    HashTable* table = m_Table;
    m_Key = key;
    m_Index = (table->m_Size - 1) & key;
    unsigned int step = ((key & 0x1FC00) | 0x200) >> 9;
    m_Step = step;
    for (;;)
    {
        void* value = table->m_Values[m_Index];
        if (!((value == 0 || table->m_Keys[m_Index] == key) && value != &table->m_Deleted))
        {
            probes++;
            if (probes > (unsigned int)(table->m_Size - 1))
                return 0;
            m_Index += step;
            m_Index &= table->m_Size - 1;
            continue;
        }
        return table->m_Values[m_Index];
    }
}
