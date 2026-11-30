// verify: python portal/verify.py reports/to_submit/pc_0043C160.cpp --va 0x0043C160 --bin pc --match 'vfunc_08@GameMemorySegmentCollection@@|vfunc_08@GameMemorySegmentCollection@'
// bin: pc
// va: 0x0043C160
// unit: byte twin of xb 0x00026960 (GameMemorySegmentCollection::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GameMemorySegmentCollection::vfunc_08 (0x00026960, 5 bytes)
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
};

void GameMemorySegmentCollection::vfunc_08()
{
    vfunc_05();
}
