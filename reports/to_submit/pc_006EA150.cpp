// verify: python portal/verify.py reports/to_submit/pc_006EA150.cpp --va 0x006EA150 --bin pc
// bin: pc
// va: 0x006EA150
// what: Finds the loader registered for a chunk id in the loader list's table.
// how: twin
// unit: byte twin of xb 0x00240F00 (xb_00240F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

struct HashTable;

// A search through a HashTable.
class HashFinder
{
public:
    HashFinder* sub_006E9280(HashTable* table);   // starts a search of table
    void* sub_006E92A0(unsigned int key);         // the value stored for key, or 0
    HashTable* m_Table;       // +0x00
    unsigned int m_Key;       // +0x04
    unsigned int m_Index;     // +0x08
    unsigned int m_Step;      // +0x0C
};

namespace content { class ObjectLoader; }

class LoaderList
{
public:
    content::ObjectLoader* sub_006EA150(unsigned int chunk);
    char m_pad00[0x20];
    HashTable* m_Loaders;     // +0x20
};

content::ObjectLoader* LoaderList::sub_006EA150(unsigned int chunk)
{
    HashFinder finder;
    finder.sub_006E9280(m_Loaders);
    return (content::ObjectLoader*)finder.sub_006E92A0(chunk);
}
