// verify: python portal/verify.py reports/to_submit/pc_0043C150.cpp --va 0x0043C150 --bin pc --match 'vfunc_07@GameMemorySegmentCollection@@|vfunc_07@GameMemorySegmentCollection@'
// bin: pc
// va: 0x0043C150
// unit: byte twin of xb 0x00026950 (GameMemorySegmentCollection::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GameMemorySegmentCollection::vfunc_07 (0x00026950, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1, int a2);
};

void GameMemorySegmentCollection::vfunc_07(int a1, int a2)
{
    vfunc_04(a1);
}
