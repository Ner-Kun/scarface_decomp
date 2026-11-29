// bin: xb
// va: 0x00240F00
// what: Finds the loader registered for a chunk id in the loader list's table.
// tool: Claude Opus 5.5 (from the bytes)

struct HashTable;

// A search through a HashTable.
class HashFinder
{
public:
    HashFinder* sub_002422A0(HashTable* table);   // starts a search of table
    void* sub_002422C0(unsigned int key);         // the value stored for key, or 0
    HashTable* m_Table;       // +0x00
    unsigned int m_Key;       // +0x04
    unsigned int m_Index;     // +0x08
    unsigned int m_Step;      // +0x0C
};

namespace content { class ObjectLoader; }

class LoaderList
{
public:
    content::ObjectLoader* sub_00240F00(unsigned int chunk);
    char m_pad00[0x20];
    HashTable* m_Loaders;     // +0x20
};

content::ObjectLoader* LoaderList::sub_00240F00(unsigned int chunk)
{
    HashFinder finder;
    finder.sub_002422A0(m_Loaders);
    return (content::ObjectLoader*)finder.sub_002422C0(chunk);
}
