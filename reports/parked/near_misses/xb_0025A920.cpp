// bin: xb
// va: 0x0025A920
// what: Looks through a drawable container's primitive groups and sets its flags at +0x38 from what they say about themselves (two yes/no questions, and whether a group's shader has +0x14 set to 1).
// tool: Claude Opus 5.5 (from the bytes)

namespace pure3d {

class Shader
{
public:
    char m_pad00[0x14];
    unsigned char m_Field14;   // +0x14
};

class PrimGroup
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08();
    virtual Shader* vfunc_09();   // +0x24
    virtual void vfunc_10();
    virtual bool vfunc_11();      // +0x2C
    virtual bool vfunc_12();      // +0x30
};

// One entry of a container's list of primitive groups.
struct PrimGroupEntry
{
    PrimGroup* m_Group;       // +0x00
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

class DrawableContainer
{
public:
    void sub_0025A920();
    char m_pad00[0x38];
    unsigned char m_Flags;          // +0x38
    char m_pad39[0x0B];
    PrimGroupEntry* m_GroupsBegin;  // +0x44
    PrimGroupEntry* m_GroupsEnd;    // +0x48
};

void DrawableContainer::sub_0025A920()
{
    int count = m_GroupsEnd - m_GroupsBegin;
    for (int i = 0; i < count; i++)
    {
        if (m_GroupsBegin[i].m_Group->vfunc_11())
            m_Flags |= 1;
        if (m_GroupsBegin[i].m_Group->vfunc_12())
            m_Flags |= 2;
        Shader* shader = m_GroupsBegin[i].m_Group->vfunc_09();
        if (shader && shader->m_Field14 == 1)
            m_Flags |= 8;
    }
}

}
