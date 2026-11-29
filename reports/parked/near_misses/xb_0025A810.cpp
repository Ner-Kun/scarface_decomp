// bin: xb
// va: 0x0025A810
// what: Finds the item with a given id in any of the container's groups (null when none has it).
// unit: DrawableContainer (with the PrimGroup-holding drawables; examiner 12-30 §5 group G)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

// What a container's groups hold (no type information here).
class Class_0025A770
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();   // +0x64
    int m_Field04;
    unsigned int m_Uid;        // +0x08
};

class DrawableContainer
{
public:
    // One group of the container: a list of what it holds (no type information).
    struct Struct_0025AD70
    {
        unsigned int Count() const { return m_End - m_Begin; }
        void* m_Field00;
        Class_0025A770** m_Begin;   // +0x04
        Class_0025A770** m_End;     // +0x08
        Class_0025A770** m_Field0C;
    };
    unsigned int GroupCount() const { return m_GroupsEnd - m_Groups; }
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual unsigned int vfunc_27();
    virtual Class_0025A770* vfunc_28(unsigned int uid);
    virtual Class_0025A770* vfunc_29(unsigned int index);
    char m_pad04[0x40];
    Struct_0025AD70* m_Groups;      // +0x44
    Struct_0025AD70* m_GroupsEnd;   // +0x48
};

Class_0025A770* DrawableContainer::vfunc_28(unsigned int uid)
{
    for (unsigned int i = 0; i < GroupCount(); i++)
    {
        for (unsigned int j = 0; j < m_Groups[i].Count(); j++)
        {
            Class_0025A770* item = m_Groups[i].m_Begin[j];
            if (item->m_Uid == uid)
                return item;
        }
    }
    return 0;
}

}
