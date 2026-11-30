// verify: python portal/verify.py reports/to_submit/pc_0043C180.cpp --va 0x0043C180 --bin pc --match 'vfunc_12@GameMemorySegmentCollection@@|vfunc_12@GameMemorySegmentCollection@'
// bin: pc
// va: 0x0043C180
// unit: byte twin of xb 0x00026980 (GameMemorySegmentCollection::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GameMemorySegmentCollection::vfunc_12 (0x00026980, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual int vfunc_12();
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

int GameMemorySegmentCollection::vfunc_12()
{
    return m_Field18 * m_Field14;
}
