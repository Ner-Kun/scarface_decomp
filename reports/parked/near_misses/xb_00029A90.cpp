// bin: xb
// va: 0x00029A90
// what: Steps the iterator: returns the next entry of the set's pointer table (+0x30 of the set at +0x04), or 0 at the end.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Set_00029A90
{
    char m_pad00[0x30];
    int* m_Field30;              // +0x30
};

class GameSetBasicIterator
{
public:
    virtual int vfunc_00();
    Set_00029A90* m_Field04;     // +0x04
    int m_Field08;               // +0x08
    int m_Field0C;               // +0x0C
};

int GameSetBasicIterator::vfunc_00()
{
    if (m_Field0C == m_Field08) {
        return 0;
    }
    short index = (short)m_Field0C++;
    return m_Field04->m_Field30[index];
}
